/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
// public class Main
// {
    
// 	public static void main(String[] args) {
// 		System.out.println("Hello World");
// 	}
// }
import java.io.File;
import java.util.Scanner;
  
  
  
  
 public class DirectorySize {
       
       
        public static void main(String[] args) {
        // Prompt the user to enter a directory or a file
            System.out.print("Enter a directory or a file: ");
            Scanner input = new Scanner(System.in);
             String directory = input.nextLine();
    
             // Display the size
              System.out.println(getSize(new File(directory)) + " bytes");
        }

        public static long getSize(File file) {
            long size = 0; // Store the total size of all files
 
             if (file.isDirectory()) {
                File[] files = file.listFiles(); // All files and subdirectories
                  for (int i = 0; files != null && i < files.length; i++) {
                     size += getSize(files[i]); // Recursive call
                    }
               }   
              else { // Base case
                 size += file.length();
               }

            return size;
        }
   }
   

