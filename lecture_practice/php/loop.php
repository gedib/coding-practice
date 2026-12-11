<?php
$score = 12;
switch($score){
    case ($score >= 90):
        echo "A+";
        break;
    case ($score >= 80):
        echo "A";
        break;
    case ($score >= 70):
        echo "B";
        break;
    case ($score >= 60):
        echo "C";
        break;
    case ($score >= 50):
        echo "D";
        break;
    default:
        echo "F";
}   
?>