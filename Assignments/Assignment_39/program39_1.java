//write an application which accept the file name from user and open it into read mode.

import java.io.*;
import java.util.*;

class program39_1
{
    public static void main(String A[]) throws Exception
    {
        Scanner sobj = new Scanner(System.in);

        String FileName = "";

        System.out.println("Enter file name : ");
        FileName = sobj.nextLine();

        FileInputStream fobj = new FileInputStream(FileName);

        System.out.println("File opened successfully.");

        fobj.close();
    }
}