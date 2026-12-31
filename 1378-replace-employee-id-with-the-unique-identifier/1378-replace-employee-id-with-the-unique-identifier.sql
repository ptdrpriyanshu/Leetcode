# Write your MySQL query statement below
SELECT e.unique_id,em.name from
Employees as em Left JOIN EmployeeUNI as e
on e.id=em.id;