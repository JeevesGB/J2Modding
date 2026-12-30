// FUN_00582f63 at 00582f63

uint FUN_00582f63(char param_1)

{
  uint in_EAX;
  char local_10 [12];
  
  if (param_1 != ' ') {
    _sprintf(local_10,&DAT_00c66b64,(int)param_1);
    in_EAX = (*DAT_00cc75ca)(local_10);
    if (in_EAX == 5) {
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}

