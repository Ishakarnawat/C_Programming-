//write application that accept file name from user and create that file
import java.io.*;
import java.util.*;

class program39_2
{
    public static void main(String A[]) throws Exception
    {
        Scanner sobj = new Scanner(System.in);

        String FileName = "";

        System.out.println("Enter file name : ");
        FileName = sobj.nextLine();

        File fobj = new File(FileName);

        if(fobj.createNewFile())
        {
            System.out.println("File created successfully.");
        }
        else
        {
            System.out.println("File already exists.");
        }
    }
}