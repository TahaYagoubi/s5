SET SERVEROUTPUT ON
DECLARE
v_department_id departments.department_id%TYPE;
BEGIN
INSERT INTO departments(department_id, department_name, manager_id, location_id)
VALUES (departments_seq.NEXTVAL,'web Developement', 103, 1700);
END;
/

DECLARE
v_department_id departments.department_id%TYPE;
BEGIN
SELECT departments_seq.CURRVAL
INTO v_department_id
FROM DUAL;
DBMS_OUTPUT.PUT_LINE(v_department_id);
END;
/

DECLARE CURSOR curs_emp IS
    SELECT employee_id 
    FROM employees
    WHERE job_id = 'IT_PROG' AND salary = 4000;
    v_employee_id employees.employee_id%TYPE;
    BEGIN
    OPEN curs_emp;
    FETCH curs_emp INTO v_employee_id;
    DBMS_OUTPUT.PUT_LINE(v_employee_id);
    CLOSE curs_emp;
END;
/

DECLARE CURSOR curs_emp IS
    SELECT employee_id 
    FROM employees
    FOR UPDATE;
    v_employee_id employees.employee_id%TYPE;
BEGIN
    OPEN curs_emp;
    FETCH curs_emp INTO v_employee_id;
    UPDATE employees
    SET department_id = 50
    WHERE CURRENT OF curs_emp;
    CLOSE curs_emp;
END;
/

DECLARE 
PRAGMA AUTONOMOUS_TRANSACTION;
BEGIN
    DBMS_OUTPUT.PUT_LINE('Transaction confirmee');
COMMIT;
EXCEPTION
WHEN TOO_MANY_ROWS THEN 
ROLLBACK;
DBMS_OUTPUT.PUT_LINE(SQLERRM);
WHEN NO_DATA_FOUND THEN 
ROLLBACK;
DBMS_OUTPUT.PUT_LINE(SQLERRM);
WHEN OTHERS THEN 
ROLLBACK;
DBMS_OUTPUT.PUT_LINE(SQLERRM);
END;
/

