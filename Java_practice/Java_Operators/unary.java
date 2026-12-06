public class unary {

    public static void main(String[] args) {
        int a = 20 ,b = 20,c ,d ,e, f;
        
        //Increment and decrement
        
        //Post-increment
        c = a++ + b;
        System.out.println("Post Increment: " + c);
        System.out.println(a);
        a = 20;

        //Pre-increment
        d = ++a + b;
        System.out.println("Pre Increment: " + d);
        System.out.println(a);
        a = 20;
        
        //Post-decrement
        e = a-- + b;
        System.out.println("post Decrement: " + e);
        System.out.println(a);
        a = 20;

        //Pre-decrement
        f = --a + b;
        System.out.println("pre Decrement: " + f);
        System.out.println(a);
        a = 20;
        
        //Unary minus
        System.out.println("Negation " + (-a));
    }
}