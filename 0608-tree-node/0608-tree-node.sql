# Write your MySQL query statement below
select id,
CASE
WHEN p_Id is NULL then 'Root'
WHEN id IN(SELECT p_id from Tree) then 'Inner'
ELSE 'Leaf'
END as type
from Tree;
