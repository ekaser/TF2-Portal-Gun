# TF2-Portal-Gun

Mod for TF2 that adds the portal gun from Portal 2. Windows only for now.

# Setup for Devs

-This repo heavily relies on the multiplayer Source SDK found here: https://github.com/ValveSoftware/source-sdk-2013.git

-Download and extract the SDK folder anywhere on your PC. Rename the folder to whatever you like.

-Clone the git repo INSIDE of this root folder, not outside or in src

-Replace all relevant files

-run createallprojects.bat to create the sln

-Make sure your debug path is configured in visual studio, and that you have the relevant packages for development installed. Check the SDK repo for installation instructions
    --Then, go to Client (TF) in the solution browser, select properties -> debugging, and modify the first 3 lines accordingly. Reach out if you need help.

# Notes for devs

-Due to the size of the SDK, I'm not tracking most of it in this repo. this is configured in the gitignore (allowlist notation)

-If you want to add a file, make sure to specify it in the gitignore (again, allowlist notation). Also be aware that you will have to add it to the relevant VPC file in order for it to get built with everything else. Otherwise just put your code in an existing file / the generic file

-All of my code is currently in src/portalmod/. I would strongly recommend placing your code here as well. There will definitely be exceptions for editing source files, but the gitignore will probably grow substantially. Try not to add any new files in the SDK if you can help it.

# Notes for users
-This mod isn't packaged yet, so I don't have notes for general use / client download. It's exclusively a dev environment until then. Once I do package it the final product will be uploaded here and I will add notes for getting that running.