set serveroutput on
create or replace procedure rescheck(param in rm_restaurant.restaurant_id%type) is
var rm_restaurant.restaurant_id%type;
rec rm_restaurant%rowtype;
begin
  select * into rec from rm_restaurant where restaurant_id = param;
  dbms_output.put_line('Restaurant Name: '||rec.restaurant_name);
  dbms_output.put_line('Location: '||rec.location);
  dbms_output.put_line('Cuisine Type: '||rec.cuisine_type);
exception
  when no_data_found then
    dbms_output.put_line('No Matching Records');
end;
