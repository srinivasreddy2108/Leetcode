# Write your MySQL query statement below
select email as Email from Person where id in (select id from Person group by email having count(email)!=1 );