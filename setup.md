# Mars Rover Project Setup Guide

Follow these steps to set up the code environment, compile, and upload the code to the Mars Rover using Visual Studio Code.

## Prerequisites

Before starting, ensure you have the following installed on your computer:
1. **[Visual Studio Code](https://code.visualstudio.com/)** 
2. **[Git](https://git-scm.com/downloads)** (To clone the repository)
3. **[Arduino IDE](https://www.arduino.cc/en/software)** (The VS Code extension relies on the underlying Arduino software tools to compile the code)

## Step 1: Clone the Repository

Open your **PowerShell** or **Command Prompt** and run the following command to download the project files:

```cmd
git clone https://github.com/sudipto8143/Mars-Rover-Project
cd Mars-Rover-Project
```

Then, open this folder in VS Code:
```cmd
code .
```

## Step 2: Install the VS Code Arduino Extension

By default, VS Code will show red error lines in `.ino` files because it treats them as standard C++. To fix this and enable uploading:

1. Open the **Extensions** view in VS Code (`Ctrl+Shift+X`).
2. Search for **Arduino**.
3. Install the official **Arduino** extension provided by Microsoft.
4. *(Optional but recommended)* Install the **C/C++** extension by Microsoft for better code autocomplete.

## Step 3: Configure Your Board and Port

Once the extension is installed, you need to tell VS Code which Arduino board you are using and where it is plugged in.

1. **Plug your Arduino Uno** into your computer via the USB cable.
2. In VS Code, look at the **bottom blue Status Bar**.
3. **Select Board Types:** Click on `<Select Board Type>` in the status bar (or press `Ctrl+Shift+P` and type `Arduino: Change Board Type`). Search for and select **Arduino Uno**.
4. **Select Serial Port:** Click on `<Select Serial Port>` in the status bar (or press `Ctrl+Shift+P` and type `Arduino: Select Serial Port`). Select the COM port that corresponds to your Arduino (it will usually be named something like `COM3`, `COM4`, or similar).

## Step 4: Open and Upload a Sketch

The project is divided into three phases, each in its own folder. 

1. Open the folder for the phase you want to test (e.g., `MotorTest`).
2. Open the `.ino` file inside that folder (e.g., `MotorTest.ino`).
3. In the top right corner of the editor, you will see two new icons:
   - **Checkmark (Verify):** Click this to compile the code and check for errors.
   - **Right Arrow (Upload):** Click this to compile and send the code to the rover!

> [!TIP]
> If you want to see the distances printed by the ultrasonic sensor in Phase 2, click the **Plug icon** (Open Serial Monitor) in the bottom right corner of the VS Code status bar after uploading, and ensure the baud rate is set to `9600`.

## Troubleshooting

- **"Unable to handle compilation" / Red lines under code:** Make sure you have the Arduino extension installed and selected the correct board type.
- **Upload Fails:** Double-check that you have selected the correct Serial Port. Sometimes unplugging and replugging the USB cable helps!
