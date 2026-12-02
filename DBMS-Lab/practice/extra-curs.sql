set serveroutput on
declare
  cursor cur is select b.booking_id, g.guest_name, r.room_type, b.number_of_days
  from hr_guest g join hr_booking b on g.guest_id = b.guest_id join hr_room r
  on r.room_id = b.room_id;
  var cur%rowtype;
begin
  open cur;
  loop
    fetch cur into var;
    exit when cur%notfound;
    dbms_output.put_line('booking ID: '||var.booking_id);
    dbms_output.put_line('Name: '||var.guest_name);
    dbms_output.put_line('Room Type: '||var.room_type);
    dbms_output.put_line('Number of Days: '||var.number_of_days);
  end loop;
  close cur;
end;
