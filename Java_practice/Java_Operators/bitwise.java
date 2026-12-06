public class bitwise {

    public static void main(String[] args) {
        int a = 10; //(1010)
        int b = 12; //(1100)

        // Bitwise operations
        System.out.println("AND: " + (a & b));     //Returns 1 only if both bits are 1. (1000) = 8
        System.out.println("OR: " + (a | b));      //Returns 1 if at least one bit is 1. (1110) = 14
        System.out.println("XOR:" + (a ^ b));      //Returns 1 if the bits are different. (0110) = 6
        System.out.println("Complement: " + (~a)); //Flips every bit (0 becomes 1, 1 becomes 0). (...111110101) = -14

        //Shift opteration
        System.out.println("Left Shift: " + (a << 2));           //(Shifts bits left and fills empty right spots with 0. (101000) = 40
        System.out.println("Signed Right Shift: " + (a >> 1));   // Shifts bits right, keeping the leftmost sign bit. (0101) = 5
        System.out.println("Unsigned Right Shift:" + (a >>> 1)); //Shifts bits right and fills empty left spots with 0. (...0000101) = 5
    }
}