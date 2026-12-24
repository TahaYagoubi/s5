SET serveroutput on
CREATE OR REPLACE PACKAGE process_employee_time is
total_employee_salary NUMBER;
PROCEDURE grant_raises(pct_increase IN NUMBER, upper_bound IN NUMBER);
PROCEDURE increase_wage(empno_in IN NUMBER, pct_increase IN NUMBER, upper_bound IN NUMBeR);
END process_employee_time;
CREATE OR REPLACE PACKAGE BODY process_employee_time is
total_enployee_salary := number;
EXCEPTION
WHEN NO_DATA_FOUND THEN
DBMS_OUTPUT.PUT_LINE('NO EMPLOYEE FOUND');
IF total_enployee_salary  < upper_bound THEN
DBMS_OUTPUT.PUT_line('successful increase');
ELSE
DBMS_OUTPUT.PUT_LINE('EMPLOYEE MAKES TOO MUCH, DECREASE RAISE POURCENTAGE');
END IF;
DECLARE CURSOR cursor_emp IS
SELECT first_name
FROM employees
WHeRe

