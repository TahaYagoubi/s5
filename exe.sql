SET SERVEROUTPUT ON
DECLARE
v_department_id departments.department_id%TYPE;
BEGIN
INSERT INTO departments(department_id, department_name, manager_id, location_id)
VALUES (departments_seq.NEXTVAL,'web Developement', 103, 1700);
END;
/
SET SERVEROUTPUT ON
DECLARE
v_department_id departments.department_id%TYPE;
BEGIN
SELECT departments_seq.CURRVAL
INTO v_department_id
FROM DUAL;
DBMS_OUTPUT.PUT_LINE(v_department_id);
END;
/
