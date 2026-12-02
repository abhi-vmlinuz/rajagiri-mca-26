set serveroutput on
declare
  cursor curdoc is select doctor_id, doctor_name, specialization, consultation_fee
  from hm_doctor where consultation_fee > 700;
  v curdoc%rowtype;
begin
  open curdoc;
  loop
    fetch curdoc into v;
    exit when curdoc%notfound;
    dbms_output.put_line('Name: '||v.doctor_name);
    dbms_output.put_line('consultation_fee: '||v.consultation_fee);
  end loop;
  close curdoc;
end;
    
