<?php
    $a = 80;
    $b = 50;
    $c = "80";

    var_dump($a == $c); //Equal to
    echo "<br>";
    var_dump($a != $b); //Not equal to 
    echo "<br>";
    var_dump($a <> $b); //Not equal to
    echo "<br>";
    var_dump($a === $c); //Identical
    echo "<br>";
    var_dump($a !== $c); //Not identical
    echo "<br>";
    var_dump($a < $b); //Less than
    echo "<br>";
    var_dump($a > $b); //Greater than
    echo "<br>";
    var_dump($a <= $b); //Less than or equal to
    echo "<br>";
    var_dump($a >= $b); //Greater than or equal to

    //Note: Always prefer === and !== for safer comparisons.
?>