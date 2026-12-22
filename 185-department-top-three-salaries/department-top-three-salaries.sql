# Write your MySQL query statement below
SELECT
    d.name AS Department,
    temp.name AS Employee,
    temp.salary AS Salary
FROM (
    SELECT
        name,
        salary,
        departmentId,
        DENSE_RANK() OVER (
            PARTITION BY departmentId
            ORDER BY salary DESC
        ) AS rnk
    FROM Employee
) AS temp
JOIN Department d
ON temp.departmentId = d.id
WHERE temp.rnk <= 3;