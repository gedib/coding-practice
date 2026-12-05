/**
 * Innernon_primitive
 */
interface Innernon_primitive {
    void display();
    
}

//Class
class Car implements Innernon_primitive{
    String model = "Jetour";
    int year = 2023;

    public void display(){
        System.out.println("Car model: " + model);
        System.out.println("Car year: " + year);
    }
}

public class non_primitive {
    public static void main(String[] args) {
        //String
        String name = "Gediyon Belay";

        //Array
        int[] numbers = {19,34,6};

        //Class reference
        Car myCar = new Car();

        //Interface reference
        Innernon_primitive vehicle = myCar;

        System.out.println("Name: " + name);
        System.out.println("First name: "+ numbers[0]);
        vehicle.display();
        
    }
}