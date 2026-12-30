// FUN_0095c657 at 0095c657

undefined4 __fastcall FUN_0095c657(int param_1)

{
  int iVar1;
  
  if (((-1 < *(int *)(param_1 + 0xf0)) && (*(int *)(param_1 + 0xf0) < *(int *)(param_1 + 0xf4))) &&
     (-1 < *(int *)(param_1 + 0xe0))) {
    iVar1 = FUN_0095c561();
    if (*(int *)(param_1 + 0xe0) < iVar1) {
      return 1;
    }
  }
  return 0;
}

