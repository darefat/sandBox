#!/bin/bash

# ============================
# Unzipper Script
# Usage:
#   ./unzipper.sh <zip_file> [destination_folder]
# ============================

# Exit immediately if a command fails
set -e

# Check if a ZIP file argument was provided
if [ -z "$1" ]; then
  echo "Usage: $0 <zip_file> [destination_folder]"
  exit 1
fi

ZIP_FILE="$1"

# Default destination folder is current directory if not specified
DEST_FOLDER="${2:-.}"

# Check if ZIP file exists
if [ ! -f "$ZIP_FILE" ]; then
  echo "Error: File '$ZIP_FILE' not found!"
  exit 1
fi

# Create destination folder if it doesn't exist
mkdir -p "$DEST_FOLDER"

# Unzip the file
echo "Unzipping '$ZIP_FILE' to '$DEST_FOLDER'..."
unzip -o "$ZIP_FILE" -d "$DEST_FOLDER"

# Check exit status
if [ $? -eq 0 ]; then
  echo "✅ Unzip successful!"
else
  echo "❌ Failed to unzip file."
  exit 1
fi

