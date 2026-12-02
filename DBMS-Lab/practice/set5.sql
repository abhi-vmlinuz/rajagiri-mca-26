set serveroutput on
declare
      cus_name os_customer.customer_name%type;
      cus_email os_customer.email%type;
      cus_city os_customer.city%type;
      cus_jdate os_customer.join_date%type;
begin
  select customer_name, email, city, join_date
  into cus_name, cus_email, cus_city,cus_jdate
  from os_customer
  where customer_id = &id;

  dbms_output.put_line('Name: '||cus_name);
  dbms_output.put_line('Email: '||cus_email);
  dbms_output.put_line('City: '||cus_city);
  dbms_output.put_line('Join Date: '||cus_jdate);
exception
  when no_data_found then
    dbms_output.put_line('No Matching records for the entered ID');
end;
/



