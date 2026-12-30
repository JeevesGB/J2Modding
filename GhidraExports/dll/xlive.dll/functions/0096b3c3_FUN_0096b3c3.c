// FUN_0096b3c3 at 0096b3c3

void __fastcall FUN_0096b3c3(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    if (0 < param_1[1]) {
      do {
        FUN_0096b093(0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[1]);
    }
    FUN_00936e40(*param_1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

