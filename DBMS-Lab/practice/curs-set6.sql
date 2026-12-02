set serveroutput on
declare
  cursor cur is select s.service_id, s.service_date, s.service_charge, v.vehicle_number, m.mechanic_name from vs_mechanic m join vs_service s on m.mechanic_id = s.mechanic_id
  join vs_vehicle v on s.vehicle_id = v.vehicle_id;
  var cur%rowtype;
begin
  open cur;
  loop
    fetch cur into var;
    exit when cur%notfound;
    dbms_output.put_line('Service ID: '||var.service_id);
    dbms_output.put_line('Service Charge: '|| var.service_charge);
    dbms_output.put_line('Service Date: '||var.service_date);
    dbms_output.put_line('Vehicle Number: '||var.vehicle_number);
    dbms_output.put_line('Mechanic: '||var.mechanic_name);
  end loop;
  close cur;
end;
