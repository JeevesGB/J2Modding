// FUN_0094b2f4 at 0094b2f4

undefined4 __fastcall FUN_0094b2f4(undefined4 *param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 10) & 1) == 0) {
    iVar1 = FUN_0095324e(*param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

