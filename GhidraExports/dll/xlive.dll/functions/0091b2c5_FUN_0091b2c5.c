// FUN_0091b2c5 at 0091b2c5

void __fastcall FUN_0091b2c5(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    if (0 < param_1[1]) {
      do {
        FUN_0091b26c(iVar1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[1]);
    }
    FUN_00936e27(*param_1);
    FUN_00936e40(*param_1);
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

