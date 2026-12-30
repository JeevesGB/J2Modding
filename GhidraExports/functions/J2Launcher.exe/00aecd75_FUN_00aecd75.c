// FUN_00aecd75 at 00aecd75

void FUN_00aecd75(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  
  for (; param_2 != param_3; param_2 = param_2 + 0x1fe) {
    cVar1 = FUN_00aeb869(*param_4);
    if (cVar1 != '\0') break;
  }
  *param_1 = param_2;
  return;
}

