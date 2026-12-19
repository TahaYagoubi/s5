set serveroutput on
CREATE OR REPLACE PROCEDURE long_job_history(
p_emp_id IN employees.employee_id%TYPE,
p_job_id IN jobs.job_id%TYPE,
p_department_id IN departments.department_id%TYPE,
p_employee_start in DATE
)
IS
 PRAGMA AUTONOMOUS_TRANSACTION;
BEGIN
INSERT INTO job_history(employee_id,start_date,end_date,job_id,department_id)
VALUES (p_emp_id,SYSDATE,SYSDATE,p_job_id,p_department_id);
COMMIT;
END;
/
/*Job_history ne sera pas execute. et les instructions vont revenir au debut.*/