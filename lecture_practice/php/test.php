<?php
if (isset($_REQUEST['name']) && isset($_REQUEST['age'])) {
    echo "Welcome " . $_REQUEST['name'] . "<br>";
    echo "You are " . $_REQUEST['age'] . " Years old<br>";
    exit();
}
?>
