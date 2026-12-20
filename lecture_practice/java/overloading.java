class Shape {
    double calculatearea(){
    System.out.println("Area of the shapes");
    return 0;
    }
}
class Rectangle extends Shape{
    double Length;
    double Width;
    Rectangle(double Length, double Width){
        this.Length = Length;
        this.Width =  Width;
    }

    @Override
    double calculatearea(){
        return Length * Width;
    }
    double calculatearea(double customLength, double customWidth){
        return customLength * customWidth;
    }
}

class Circle extends Shape{
    double Rad;

    Circle(double Rad){
        this.Rad = Rad;
    }

    @Override

    double calculatearea(){
        return Math.PI * Rad * Rad;
    }


}
public class overloading {
    public static void main(String[] args) {
        Shape rect = new Rectangle(5.0, 4.0);
        Shape circ = new Circle(6);
        
        System.out.println("Rectangle Area (Overridden): "+ rect.calculatearea());
        System.out.println("Circle Area (Overridden): "+ circ.calculatearea());

        Rectangle customRectangle = new Rectangle(2.0, 3.0);
        System.out.println("Stored Rectangele Area: "+ customRectangle.calculatearea());
        System.out.println("Custom Rectangle Area (Overloaded): "+ customRectangle.calculatearea(10.0, 5.0));
    }
    
}