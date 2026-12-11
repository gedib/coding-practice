CREATE DATABASE cosc_adv_db;
USE cosc_adv_db;

CREATE TABLE courses (
    course_code VARCHAR(10) PRIMARY KEY,
    title VARCHAR(100) NOT NULL,
    credits INT
);

INSERT INTO courses VALUES 
('COSC301', 'Advanced Database Management', 4),
('COSC305', 'Web Programming with PHP', 3);

SELECT * FROM courses;
