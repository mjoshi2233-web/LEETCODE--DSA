# Write your MySQL query statement below
select d.name as Department,e.name as Employee,e.salary as Salary from Employee e join Department d on d.id=e.departmentId where salary = (select max(salary) from Employee where departmentId=d.id);
