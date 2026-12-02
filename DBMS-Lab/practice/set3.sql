set serveroutput on
declare
  v_date rm_food_order.order_date%type;
  v_amt rm_food_order.total_amount%type;
  v_status rm_food_order.status%type;
  begin
    select order_date,total_amount,status
    into v_date, v_amt, v_status
    from rm_food_order
    where order_id = &id;

    dbms_output.put_line('Order Date: '||v_date);
    dbms_output.put_line('Amount: '||v_amt);
    dbms_output.put_line('Status: '||v_status);
  exception
    when no_data_found then
      dbms_output.put_line('No data found!');
  end;

