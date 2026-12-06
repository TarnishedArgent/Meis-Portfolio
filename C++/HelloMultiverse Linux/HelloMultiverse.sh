#!/bin/sh
cd "$(dirname "$0")"
chmod u+x HelloMultiverse
./HelloMultiverse
printf "\nPress Enter to close..."
read _
