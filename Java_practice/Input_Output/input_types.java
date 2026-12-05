import java.util.Scanner;
public class input_types {

    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        System.out.print("Enter your name: ");
        String name = in.nextLine();
        System.out.print("Enter your age: ");
        int age = in.nextInt();
        System.out.print("Enter your mark: ");
        float mark = in.nextFloat();

        System.out.println("Name: "+ name);
        System.out.println("age: "+age);
        System.out.println("Mark: "+mark);
        in.close();
    }
}