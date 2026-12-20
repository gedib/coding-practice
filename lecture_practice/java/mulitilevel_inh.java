class Animal{
    void eat(){
        System.out.println("This animal eats food.");
    }
}
class Mammal extends Animal{
    void walks(){
        System.out.println("This mammals walk on land.");
    }
}
class Dog extends Mammal{
    void bark(){
        System.out.println("This dog bark");
    }
}
public class mulitilevel_inh {

    public static void main(String[] args) {
        Dog myDog = new Dog();
        myDog.eat();
        myDog.walks();
        myDog.bark();
    }
}