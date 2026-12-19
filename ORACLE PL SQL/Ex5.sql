SET SERVEROUTPUT ON
CREATE OR REPLACE PROCEDURE increase_wage(
    empno_in IN number,
    pct_increase IN number,
    upper_bound IN number 
)
IS
 emp_count number := 0;
 emp_sal employees.salary%TYPE;
 results VARCHAR2(50);
 
 BEGIN
    SELECT salary
    INTO emp_sal
    FROM employees
    WHERE employee_id = empno_in;
    
IF emp_sal < upper_bound AND ROUND(emp_sal + (emp_sal * pct_increase), 2) < upper_bound THEN
UPDATE employees
SET salary = ROUND(emp_sal+(emp_sal * pct_increase), 2)
WHERE employee_id = empno_in;
    results := 'successful increase';
ELSE 
    results := 'employee makes too much, decrease raise percentage';
END IF;
DBMS_OUTPUT.PUT_LINE(results);

EXCEPTION
    WHEN NO_DATA_FOUND THEN
    RAISE_APPLICATION_ERROR(-20001, 'No employee match for the given ID');
END;
/