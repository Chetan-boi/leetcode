-- @leet start
# Write your MySQL query statement below
select class from Courses group by class having count(class) > 4;
-- @leet end
