// FUN_0095c6a7 at 0095c6a7

undefined4 __fastcall FUN_0095c6a7(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0095c657();
  if (iVar1 != 0) {
    iVar1 = FUN_0095c561();
    if (*(int *)(param_1 + 0xe0) + 1 == iVar1) {
      return 1;
    }
  }
  return 0;
}

