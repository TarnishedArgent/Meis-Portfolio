#!/bin/sh
echo "Lanching"
sleep 2
cd "$(dirname "$0")"
chmod u+x HelloMultiverse
./HelloMultiverse
printf "\nPress Enter to close..."
read _
