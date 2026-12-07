/*
-HOME SCREEN:
    -There should be a home screen where it just shows "Cat Collector" and some picture of a cat or something 


-Upload Kitty Photo Tab
    -Prompts to upload a .png file
    -While app is comparing in the background prompt "Figuring out cat breed. Please wait."
        -COMPARISON LOGIC:
            -

            
-Collections tab
    -Drop down menu
    -All photos will have the breed and date and time a photo was uploaded 
    -2 OPTIONS FOR VIEWING
        -View All Photos
        -View by breed
        -NEED AN UNKNOWN TAB/LABEL 
        -Viewing will all be sorted by date of upload (no option for other filters)
        -With every photo the user is allowed to change the breed of the photo at any time

-Cat Breeds tab
    -Drop down menu
    -Store 4 reference photos of each breed (20 total photos) here
    -2 OPTIONS FOR VIEWING
        -View all photos
        -View by breed

        
-Photo Recognition
    -There will be a message saying "failed to identify breed"
        -The user will be shown a different cat breed picture that most closely resembled the picture but the app was unsure of. 
        -If the user prompts that none looks like the picture then the app will show another breed with 2 pictures of that breed
        -If all 5 breeds are shown then the app will say all 5 breeds were shown and prompt the user to go to the "Cat Breeds" 
         tab to view reference photos. 
            -The photo/video will be saved and marked as unknown and the user will be able to do a side by side comparison with the reference photos.
                -If no photo matches then this photo is moved to the unknown tab in the collections tab

    -THE 5 CATS:
        -Probably need general algorithm to identify cat body
        -Easily Identifiable via Color
            -Russian Blue
            -Bombay
            -Siamese
                -I guess use algorithm to identify colors and their ratios 
        -Identifiable via features
            -Siberian 
                -Fluffy/puffy features
            -Bengal
                -Bengals look like cheetahs and have cheetah like patterns
*/
