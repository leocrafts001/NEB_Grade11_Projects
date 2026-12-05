Number System:
Convert the decimal number (156.625)₁₀ into Binary, Octal, and Hexadecimal. Show all step-by-step calculations, then perform binary subtraction of (10110)₂ - (01101)₂ using 2's complement.

Solution:
               (156.625)₁₀
     For decimal to binary,
     For integer part,
       156 ÷ 2 = 78  with remainder 0
       78 ÷ 2 = 39  with remainder 0       ^
       39 ÷ 2 = 19  with remainder 1       |
       19 ÷ 2 = 9  with remainder 1         |
        9 ÷ 2 = 4  with remainder 1          |
        4 ÷ 2 = 2  with remainder 0          |
        2 ÷ 2 = 1  with remainder 0          |
        1 ÷ 2 = 0  with remainder 1          |
                                                
                            ∴ (156.625)₁₀ = (10011100)₂   

       For fractional part,
         0.625 ⅹ 2 = 1..25   |  Integer part - 1     |
         0.25 ⅹ 2 = 0.50  |  Integer part - 0         |
         0.50 ⅹ 2 = 1..00   |  Integer part - 1       ⩒

                            ∴ (0.625)₁₀ = (0.101)₂

Combined result    :    (156.625)₁₀ = (10011100.101)₂

       For decimal to octal,
       For integer part,
         156 ÷ 8 = 19  with remainder 4     ^
         19 ÷ 8 = 2  with remainder 3         |
         2 ÷ 8 = 0  with remainder 2           |

                             ∴ (156.625)₁₀ = (234)₈

          For fractional part,
            0.625 ⅹ 8 = 5.00   |  Integer part - 5     

                                   ∴ (0.625)₁₀ = (0.5)₈

Combined result    :     (156.625)₁₀ = (234.5)₈

       For decimal to hexadecimal,
       For integer part,
         156 ÷ 16 = 9  with remainder 12(C)     ^
          9 ÷ 16 = 0  with remainder 9              |

                          ∴ (156.625)₁₀ = (9C)₁₆

       For fractional part,
          0.625 ⅹ 16 = 10.00   |  Integer part - 10 (A)

                                   ∴ (0.625)₁₀ = (0.A)₁₆

Combined result    :    (9C.A)₁₆

Binary subtraction of (10110)₂ - (01101)₂ using 2's complement,
  
   Here,
           Let A = 10110₂ (minuend) and B = 01101₂ with each of them having 5 bits .

                1's complement of  B = (10010)₂
          And,
                2's complement of B = 10010₂ + 1₂ = 10011₂
          Now,
                               1 0 1 1 0 ₂    (A)
                            + 1 0 0 1 1 ₂    (2's complement of B)
                          ------------------------
                             1 0 1 0 0 1 ₂

Since the addition produces a 6-bit result with an end-around carry of 1, the answer is positive. Discard the carry bit (1).

          Final answer     :     (10110)₂ - (01101)₂ = (1001)₂







Application Package (Word, Excel & PowerPoint):
MS Excel: Suppose you have a mark sheet of 10 students across 5 subjects in cells B2:F11. Write the exact Excel formulas to calculate:
a) Total marks for the first student (G2).
b) Result ("PASS" or "FAIL") in H2 if the pass mark in every subject is 35.

Here,
          a) Total marks for the first student (G2):
                     =SUM(B2:F2)

           b) Result ("PASS" or "FAIL") in H2 if the pass mark in every subject is 35:
                     =IF(AND(B2>=35, C2>=35, D2>=35, E2>=35, F2>=35), "PASS", "FAIL")

MS Word: Explain how Mail Merge is useful when generating admit cards for 200 NEB Grade 11 students.

Mail Merge automates the creation of personalized bulk documents by combining a single static template (main document) with a structured list of student records (data source such as an Excel sheet). When generating admit cards for 200 NEB Grade 11 students, Mail Merge provides the following key benefits:
 
    1) Time Efficiency: Instead of manually typing 200 separate admit cards, you design the admit card layout once (school header, exam rules, signature boxes) and generate all 200 cards in seconds.
    2) Error Reduction: Pulling student names, symbols numbers, registration IDs and subject codes directly from a verified Excel database eliminates manual copy-paste and typographical mistakes. 
    3) Consistent Formatting: Ensures every admit card maintains identical alignment, fonts, margins, and official formatting standards.
    4) Easy Updates & Filtering: If a student's details need correction or you only need to print cards for a specific section/faculty, you simply update the data source and re-run the merge.







Multimedia:
A school wants to upload a promotional video and high-resolution event photos to its website without slowing down page loading speed. Recommend the best file formats for the images, audio, and video, and briefly explain the difference between Lossy and Lossless compression in this scenario.

To maintain high visual and audio quality while keeping webpage loading speeds fast, the school should use compressed web-friendly file formats:

                              Media Type    |           Recommended Format           |                                                                  Reason for Selection 
                            -----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
                                Images        |       JPEG (.jpg) or WebP (.webp)        |           Compresses high-resolution event photos into small file sizes without noticeable loss in visual quality.  
                                Audio           |       MP3 (.mp3) or AAC (.m4a)          |           Delivers clear sound at small file sizes and works smoothly across all web browsers and mobile devices.
                                Video           |        MP4 (.mp4 with H.264)              |         Offers high-definition playback with efficient compression, ensuring fast streaming without buffering.

 Lossy vs. Lossless Compression in This Scenario

                    Basis                        |                                       Lossy Compression                                           |                           Lossless Compression
            ----------------------------------------|---------------------------------------------------------------------------------------------------------------|-----------------------------------------------------------------------------------------------------------------------------------------------------          
                Definition                      |    Permanently removes unnecessary or unnoticeable data (like subtle     |  Reduces file size by organizing data efficiently without removing any original information.
                                                    |     color shades or background frequencies) to reduce file size.                 |      
                                                    |                                                                                                                |
                File Size                       |     Very small (loads quickly on websites).                                                |   Large (takes more bandwidth and time to load).
                                                    |                                                                                                                | 
                    Quality                     |     Slight reduction in data, though invisible to the human eye/ear at good |    100% identical to the original uncompressed file.
                                                    |     settings.                                                                                              |
                                                    |                                                                                                                |
                    Examples                 |     JPEG, MP3, MP4                                                                                  |   PNG, WAV, RAW
                                                    |                                                                                                                |
                Use in School Website  |    Ideal for web uploads. Using lossy formats (JPEG/MP4) shrinks heavy    |     Not suitable for large galleries/videos online, as large file sizes will slow down page loading.                                                     
                                                    |     event photos and promotional videos so the website loads quickly for    |      Best kept only for local backup or school logos (PNG).
                                                                 |     visitors.



GitHub:
Write the exact Git commands (in order) to initialize a local folder named NEB_Grade11_Projects on your computer, stage all your C and HTML files, commit them with the message "Completed Grade 11 Revision", and push them to a remote GitHub repository.

# 1. Create the project folder and navigate into it
mkdir NEB_Grade11_Projects
cd NEB_Grade11_Projects

# (Place all your .c and .html files inside this folder)

# 2. Initialize the local Git repository
git init

# 3. Stage all C and HTML files for commit
git add *.c *.html

# 4. Commit the staged files with the required message
git commit -m "Completed Grade 11 Revision"

# 5. Rename the default branch to 'main' (standard GitHub convention)
git branch -M main

# 6. Link your local repository to your remote GitHub repository URL
git remote add origin https://github.com/your-username/NEB_Grade11_Projects.git

# 7. Push the committed code to the remote GitHub repository
git push -u origin main

                           
       
    