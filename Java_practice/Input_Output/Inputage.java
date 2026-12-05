import java.util.Scanner;
public class Inputage {

    public static void main(String[] args) {
        Scanner age1 = new Scanner(System.in);
        System.out.print("Enter your age: ");
        int age = age1.nextInt();
        System.out.println("Your age is "+age);
        age1.close();
    }
}