CREATE DATABASE IF NOT EXISTS university_db;
USE university_db;

DROP TABLE IF EXISTS student;
DROP TABLE IF EXISTS department;

-- 1. Create Tables
CREATE TABLE department (
    code VARCHAR(10) PRIMARY KEY,
    title VARCHAR(100) NOT NULL
);

CREATE TABLE student (
    st_id INT PRIMARY KEY,
    fname VARCHAR(50) NOT NULL,
    lname VARCHAR(50) NOT NULL,
    gender VARCHAR(10) NOT NULL,
    division VARCHAR(20) NOT NULL,
    dep_code VARCHAR(10) NOT NULL,
    FOREIGN KEY (dep_code) REFERENCES department(code)
);

-- 2. Insert 7 Departments (code1 to code7)
INSERT INTO department (code, title) VALUES
('code1', 'Computer Science'),
('code2', 'Information Technology'),
('code3', 'Software Engineering'),
('code4', 'Information Systems'),
('code5', 'Accounting'),
('code6', 'Management'),
('code7', 'Civil Engineering');

-- 3. Generate 1,000 Unique Ethiopian Students with Exact Counts
SET SESSION cte_max_recursion_depth = 2000;

INSERT INTO student (st_id, fname, lname, gender, division, dep_code)
WITH RECURSIVE nums AS (
    SELECT 1 AS n
    UNION ALL
    SELECT n + 1 FROM nums WHERE n < 1000
)
SELECT
    n AS st_id,
    CASE
        WHEN n % 10 IN (1, 2, 3, 4, 5, 6, 7) THEN ELT(((n * 7) % 31) + 1,
            'Abebe','Dawit','Yonas','Bereket','Samuel','Daniel','Natnael','Eyob',
            'Biniyam','Nahom','Henok','Mikiyas','Kirubel','Surafel','Kaleab',
            'Tewodros','Solomon','Tesfaye','Chala','Mohammed','Biruk','Robel',
            'Elias','Abel','Girma','Getahun','Fikru','Tamirat','Zelalem',
            'Mekonnen','Yared')
        ELSE ELT(((n * 7) % 31) + 1,
            'Tigist','Selamawit','Hanna','Rahel','Bethlehem','Mekdes','Tsion','Kidist',
            'Meron','Kalkidan','Helen','Lidya','Mahlet','Nardos','Ruth','Saron',
            'Eden','Genet','Hiwot','Chaltu','Meseret','Almaz','Aster','Birtukan',
            'Frehiwot','Senait','Tsehay','Wubit','Yeshi','Zufan','Beza')
    END AS fname,
    ELT(((n * 13) % 37) + 1,
        'Kebede','Tadesse','Bekele','Alemayehu','Mulugeta','Getachew','Desta','Gemechu',
        'Ahmed','Ibrahim','Haile','Kassa','Lemma','Melaku','Girum','Fikadu',
        'Yusuf','Worku','Negash','Assefa','Wolde','Teshome','Mekuria','Berhanu',
        'Abate','Demissie','Gashaw','Tefera','Shiferaw','Kifle','Tsegaye',
        'Ayele','Belay','Hailu','Regassa','Tolossa','Bacha') AS lname,
    CASE
        WHEN n % 10 IN (1, 2, 3, 4, 5, 6, 7) THEN 'Male'
        ELSE 'Female'
    END AS gender,
    CASE
        WHEN FLOOR((n - 1) / 10) % 10 = 0 THEN 'Extension'
        ELSE 'Regular'
    END AS division,
    CASE
        WHEN n <= 400 THEN 'code1'
        WHEN n <= 500 THEN 'code2'
        WHEN n <= 600 THEN 'code3'
        WHEN n <= 700 THEN 'code4'
        WHEN n <= 800 THEN 'code5'
        WHEN n <= 900 THEN 'code6'
        ELSE 'code7'
    END AS dep_code
FROM nums;

-- 4. Verify All Counts & Name Uniqueness
SELECT 
    COUNT(*) AS total_students,
    COUNT(DISTINCT CONCAT(fname, ' ', lname)) AS unique_full_names
FROM student;

SELECT division, COUNT(*) AS count FROM student GROUP BY division;

SELECT gender, COUNT(*) AS count FROM student GROUP BY gender;

SELECT dep_code, COUNT(*) AS count FROM student GROUP BY dep_code ORDER BY dep_code;
