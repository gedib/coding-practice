<!doctype html>
<html>
  <title>My Form Handling</title>
  <body>
    <h2>Enter student grades</h2>
    <form action=" " method="post">
      <input
        type="number"
        placeholder="Please enter number only"
        name="grade"
      />
      <input type="submit" name="submit" />
    
    </form>
    <?php

        if (isset($_POST['submit'])) {
            $score = $_POST['grade'];
            
            switch ($score) {
                case ($score >= 90):
                    $letterGrade = "A+";
                    break;
                case ($score >= 80):
                    $letterGrade = "A";
                    break;
                case ($score >= 70):
                    $letterGrade = "B";
                    break;
                case ($score >= 60):
                    $letterGrade = "C";
                    break;
                case ($score >= 50):
                    $letterGrade = "D";
                    break;
                default:
                    $letterGrade = "F";
            }

            echo "<p>Your grade is: " . $letterGrade . "</p>";
        }
    ?>
  </body>
</html>
