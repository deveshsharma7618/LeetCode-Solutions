# Write your MySQL query statement below
select distinct x.email as Email from Person x
join Person y on x.id <> y.id and x.email = y.email;