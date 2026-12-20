USE university_db;

SELECT department.title student.fname
FROM student JOIN department  
ON student.dep_code = department.code
WHERE st_id < 10;