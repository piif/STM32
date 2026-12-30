#!/bin/bash -eu

HERE=$(cd $(dirname $0) ; /bin/pwd)

Usage() {
  cat 1>&2 << EOF
$@
Usage : $0 [ -f source_project ] destination_project
EOF
  exit 1
}

if [ "X${1:-}" = "X-f" ] ; then
  FROM="$2"
  shift 2
else
  FROM="project_template"
fi

if [ $# -ne 1 ] ; then
  Usage
fi

TO="$1"

if ! [ -d "$HERE/$FROM" ] ; then
  Usage "Source project $FROM not found"
fi
if [ -d "$HERE/$TO" ] ; then
  Usage "Destination project $TO already exists"
fi

cp -r $HERE/$FROM $HERE/$TO
sed -i "s/$FROM/$TO/" $HERE/$TO/.project $HERE/$TO/.cproject
rm -rf $HERE/$TO/Debug $HERE/$TO/Release $HERE/$TO/*.launch
