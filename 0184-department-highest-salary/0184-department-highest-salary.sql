# Write your MySQL query statement below

select d.name as Department, e.name as Employee, e.salary as Salary
from Employee e
left join Department d on e.departmentId=d.id
where (e.salary,e.departmentId) in (SELECT MAX(salary), departmentId FROM Employee group by departmentId);