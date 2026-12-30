// FUN_004ee03b at 004ee03b

undefined4 FUN_004ee03b(int param_1,char *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    param_1 = param_1 - (int)param_2;
    do {
      if (param_2[param_1] != *param_2) {
        return 0;
      }
      uVar1 = uVar1 + 1;
      param_2 = param_2 + 1;
    } while (uVar1 < param_3);
  }
  return 1;
}

