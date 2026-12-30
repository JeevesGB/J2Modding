// FUN_008c7efb at 008c7efb

void __fastcall FUN_008c7efb(int *param_1)

{
  char cVar1;
  
  if (*param_1 == 0) {
    if ((param_1[8] == 0) || (param_1[7] == 0)) {
      if (param_1[3] == 0) {
        cVar1 = (param_1[1] != 0) + '\x02';
      }
      else {
        cVar1 = param_1[1] != 0;
      }
    }
    else {
      if (param_1[1] != 0) {
        if (param_1[2] != 0) {
          cVar1 = '\a';
          goto LAB_008c7f4f;
        }
        if (param_1[1] != 0) {
          cVar1 = '\x05';
          goto LAB_008c7f4f;
        }
      }
      cVar1 = (param_1[2] != 0) * '\x02' + '\x04';
    }
  }
  else {
    cVar1 = '\b';
  }
LAB_008c7f4f:
  FUN_008c8451(cVar1);
  return;
}

