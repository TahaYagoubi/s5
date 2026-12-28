SET SERVEROUTPUT ON;
CREATE OR REPLACE PACKAGE process_employee_time IS
total_employee_salary NUMBER;
PROCEDURE grant_raises(pct_increase IN NUMBER, upper_bound IN NUMBER);
PROCEDURE increase_wage(empno_in IN NUMBER, pct_increase IN NUMBER, upper_bound IN NUMBER);
END process_employee_time;
/
CREATE OR REPLACE PACKAGE BODY process_employee_time IS
total_employee_salary NUMBER;
PROCEDURE increase_wage(empno_in IN NUMBER, pct_increase IN NUMBER, upper_bound IN NUMBER) AS
v_count NUMBER;
v_salary NUMBER;
v_new_salary NUMBER;

BEGIN
SELECT COUNT(*) 
INTO v_count 
FROM employees 
WHERE employee_id = empno_in;

IF v_count = 1 THEN
SELECT salary 
INTO v_salary 
FROM employees 
WHERE employee_id = empno_in;

v_new_salary := v_salary + (v_salary * pct_increase / 100);

IF ROUND(v_new_salary, 2) < upper_bound THEN
UPDATE employees 
SET salary = ROUND(v_new_salary, 2) 
WHERE employee_id = empno_in;
DBMS_OUTPUT.PUT_LINE('Successful increase');
ELSE
DBMS_OUTPUT.PUT_LINE('EMPLOYEE MAKES TOO MUCH, DECREASE RAISE PERCENTAGE');
END IF;
ELSE
DBMS_OUTPUT.PUT_LINE('NO EMPLOYEE FOUND');
END IF;
END increase_wage;
PROCEDURE grant_raises(pct_increase IN NUMBER, upper_bound IN NUMBER) AS
CURSOR cursor_emp IS 
SELECT employee_id, first_name, last_name 
FROM employees;
v_empno employees.employee_id%TYPE;
v_first_name employees.first_name%TYPE;
v_last_name employees.last_name%TYPE;
BEGIN
OPEN cursor_emp;
LOOP
FETCH cursor_emp 
INTO v_empno, v_first_name, v_last_name;
EXIT WHEN cursor_emp%NOTFOUND;
DBMS_OUTPUT.PUT_LINE(v_first_name || ' ' || v_last_name);
increase_wage(v_empno, pct_increase, upper_bound);
END LOOP;
CLOSE cursor_emp;
END grant_raises;
END process_employee_time;
/
BEGIN
process_employee_time.grant_raises(10, 10000);
END;
/