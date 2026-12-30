// FUN_00960281 at 00960281

void __thiscall FUN_00960281(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0095324e(*param_1);
  if (iVar1 != 0) {
    param_1[0x1d] = param_1[0x1d] + -5;
    if ((*(byte *)(param_1 + 0x25) & 1) == 0) {
      param_1[0x1b] = param_1[0x1b] + 5;
    }
    else {
      param_1[0x1b] = 0;
    }
    FUN_009578cd();
    FUN_0095dbe7();
    if (param_2 != 0) {
      param_1[3] = 2;
      FUN_00957952(param_1 + 1);
    }
  }
  return;
}

