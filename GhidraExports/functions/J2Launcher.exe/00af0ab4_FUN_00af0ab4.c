// FUN_00af0ab4 at 00af0ab4

uint FUN_00af0ab4(char param_1)

{
  uint in_EAX;
  char local_10 [12];
  
  if (param_1 != ' ') {
    _sprintf(local_10,(char *)&PTR_DAT_0041a628,(int)param_1);
    in_EAX = FUN_00614986(local_10);
    if (in_EAX == 5) {
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}

