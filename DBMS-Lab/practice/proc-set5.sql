set serveroutput on
create or replace procedure ordcheck(p_id in os_orders.order_id%type) is
v_oid os_orders.order_id%type;
v_date os_orders.order_date%type;
v_qty os_orders.quantity%type;
v_cname os_customer.customer_name%type;
begin
  select order_id,order_date,quantity,c.customer_name
  into v_oid,v_date,v_qty,v_cname
  from os_orders o join os_customer c on o.customer_id = c.customer_id where
  order_id = p_id;
  dbms_output.put_line('Order ID: '||v_oid);
  dbms_output.put_line('Date: '||v_date);
  dbms_output.put_line('Quantity: '||v_qty);
  dbms_output.put_line('Name: '||v_cname);
exception
  when no_data_found then
    dbms_output.put_line('No matching records found');
end;

