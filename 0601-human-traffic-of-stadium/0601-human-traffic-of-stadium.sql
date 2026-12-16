# Write your MySQL query statement below
WITH HighTraffic AS (
    SELECT *,
           id - ROW_NUMBER() OVER (ORDER BY id) AS grp
    FROM Stadium
    WHERE people >= 100
),
ValidGroups AS (
    SELECT grp
    FROM HighTraffic
    GROUP BY grp
    HAVING COUNT(*) >= 3
)
SELECT h.id, h.visit_date, h.people
FROM HighTraffic h
JOIN ValidGroups v
    ON h.grp = v.grp
ORDER BY h.visit_date;