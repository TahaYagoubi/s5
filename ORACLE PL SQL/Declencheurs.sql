SET serveroutput on
create OR DECLARE TRIGGER trg_gestion_employees
Before insert last_name | email 
ON employees;