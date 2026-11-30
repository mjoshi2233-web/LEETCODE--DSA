CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
  RETURN (
     select  distinct e.salary from Employee e where N-1 = 
     (select count(distinct b.salary) from Employee b where e.salary<b.salary)

  );
END