import java.io.*;
import java.util.*;

public class Solution {

    public static void main(String[] args) {
        /* Enter your code here. Read input from STDIN. Print output to STDOUT. Your class should be named Solution. */
        Scanner sc=new Scanner(System.in);
        String name=sc.nextLine().trim();
        int insta=sc.nextInt();
        int foll=sc.nextInt();
        float post=sc.nextFloat();
        System.out.println("My name is "+name+", my Instagram has "+insta+" followers, I have posted "+foll+" posts, and I use Instagram for "+post+" hours daily.");
    }
}
