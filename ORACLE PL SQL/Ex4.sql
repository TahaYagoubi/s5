SET SERVEROUTPUT ON
CREATE OR REPLACE FUNCTION calc_quarter_hour(
    hours IN NUMBER
)
return NUMBER

IS calculated_hours NUMBER := 0;

BEGIN

IF hours > 1 THEN
    IF MOD(hours, 1) BETWEEN  .125 AND .375 THEN
    calculated_hours := MOD(.25,1) + SUBSTR(TO_CHAR(hours),0,1);
    ELSIF MOD(hours, 1) BETWEEN  .375 AND .625 THEN
    calculated_hours := MOD(.50,1) + SUBSTR(TO_CHAR(hours),0,1);
    ELSIF MOD(hours, 1) BETWEEN  .63 AND .825 THEN
    calculated_hours := MOD(.75,1) + SUBSTR(TO_CHAR(hours),0,1);
    ELSE
    calculated_hours := ROUND(hours,1);
    END IF;
    ELSE
    IF MOD(hours, 1) BETWEEN  .125 AND .375 THEN
    calculated_hours := .25;
    ELSIF MOD(hours, 1) BETWEEN  .375 AND .625 THEN
    calculated_hours := .5;
    ELSIF MOD(hours, 1) BETWEEN  .63 AND .825 THEN
    calculated_hours := .75;
    ELSE
    calculated_hours := ROUND(hours,1);
    END IF;
END IF;
return calculated_hours;

EXCEPTION 

    WHEN VALUE_ERROR THEN
    DBMS_OUTPUT.PUT_LINE('Valeur incorrecte');
return -1;
    WHEN OTHERS THEN
    DBMS_OUTPUT.PUT_LINE('Erreur');
return -1;
END;
/


