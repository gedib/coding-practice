<!DOCTYPE html>
<html>
    <body>
        <?php
            $filename = "/home/gedi-b/Desktop/cosc17.txt";
            $file = fopen($filename, "rt");
            if($file == true)
                {
                    echo ("Error in opening file");
                    exit();
                }
            $filesize = filesize($filename);
            $filetext = fread($file, $filesize);
            fclose($file);
        ?>
    </body>
</html>