<?php
    
    //Scalar data types
    //String
    $name = "Gediyon";
    
    //Integer
    $age = 22;
    
    //Float
    $price = 99.99;
    
    //Boolean
    $isactive = true;
    
    if ($isactive){
        echo "Hello $name your age is $age. The price of the product you bought is $$price. <br>"; 
    }
    else{
        echo "You didn't bought anything <br>";
    }

    //Compound data type
    //Array
    $colors = ["red", "blue", "yellow"];
    echo $colors[1] . "<br>";

    //Object 
    class Car {
        public $brand = "Toyota"; 
    }

    $car = new Car();
    echo $car->brand . "<br>";

    //Special data types
    //NULL
    $x = NULL;
    var_dump($x);
    
    //resorce
    $handle = fopen("file.txt", "r");

?>