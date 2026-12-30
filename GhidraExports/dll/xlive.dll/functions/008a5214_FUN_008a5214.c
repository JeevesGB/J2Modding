// FUN_008a5214 at 008a5214

void __fastcall FUN_008a5214(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    if (0 < param_1[1]) {
      do {
        FUN_008a4028(0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[1]);
    }
    free((void *)*param_1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

