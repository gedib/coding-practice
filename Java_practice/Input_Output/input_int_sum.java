import java.util.Scanner;
public class input_int_sum {
    public static void main(String[] args) {
        Scanner sum = new Scanner(System.in);
        System.out.print("Enter the first number: ");
        int num1 = sum.nextInt();
        System.out.print("Enter the second number: ");
        int num2 = sum.nextInt();

        int summ = num1 + num2;
        System.out.println(num1+" + " + num2 + " = "+ summ);
        sum.close();
    }
}