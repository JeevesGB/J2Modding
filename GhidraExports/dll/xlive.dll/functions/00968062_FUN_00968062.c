// FUN_00968062 at 00968062

void __fastcall FUN_00968062(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    if (0 < param_1[2]) {
      do {
        FUN_00937479(0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[2]);
    }
    FUN_00936e40(*param_1);
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    FUN_00936e40(param_1[1]);
    param_1[1] = 0;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

