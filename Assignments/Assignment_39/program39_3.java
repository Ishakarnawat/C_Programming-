import java.io.*;
import java.util.*;

class program39_3
{
    public static void main(String A[]) throws Exception
    {
        Scanner sobj = new Scanner(System.in);

        String FileName = null;

        System.out.println("Enter the file name : ");
        FileName = sobj.nextLine();

        File fobj = new File(FileName);

        if(fobj.exists())
        {
            FileInputStream fiobj = new FileInputStream(fobj);

            int iRet = 0;

            System.out.println("Contents of the file are : ");

            while((iRet = fiobj.read()) != -1)
            {
                System.out.print((char)iRet);
            }

            fiobj.close();
        }
        else
        {
            System.out.println("File does not exist");
        }

        sobj.close();
    }
}