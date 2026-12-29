#!/bin/bash -eu

HERE=$(cd $(dirname $0) ; /bin/pwd)
IOC_FILE=$(echo $HERE/*.ioc)
SCRIPT=$(mktemp)

cat > $SCRIPT << EOF
config load $IOC_FILE
project generate
exit
EOF

/opt/st/stm32cubemx/STM32CubeMX -q $SCRIPT -s
rm $SCRIPT

echo "LAUNCH BUILD WITH :"
echo stm32cubeide \
  --launcher.suppressErrors -nosplash -application org.eclipse.cdt.managedbuilder.core.headlessbuild \
  -import $HERE -build all
