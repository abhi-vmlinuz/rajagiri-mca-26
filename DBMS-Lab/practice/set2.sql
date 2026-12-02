set serveroutput on
declare
  v_id hm_patient.patient_id%type;
  v_name hm_patient.patient_name%type;
  v_age hm_patient.age%type;
  v_city hm_patient.city%type;
begin
  select patient_name, patient_id, age, city
  into v_name,v_id, v_age, v_city
  from hm_patient
  where patient_id = &id;

  dbms_output.put_line('Patient Name: '||v_name);
  dbms_output.put_line('Patient ID: '||v_id);
  dbms_output.put_line('Age: '||v_age);
  dbms_output.put_line('City: '||v_city);
exception
  when no_data_found then
    dbms_output.put_line('No records found !');
end;
