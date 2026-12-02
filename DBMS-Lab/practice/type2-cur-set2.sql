set serveroutput on
declare
  cursor cur is select doctor_name, specialization, consultation_fee
  from hm_doctor where consultation_fee > 200;
begin
  for r in cur loop
    dbms_output.put_line('Name: '||r.doctor_name);
    dbms_output.put_line('Specialization: '||r.specialization);
    dbms_output.put_line('Fee: '||r.consultation_fee);
  end loop;
end;

