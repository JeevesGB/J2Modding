// FUN_00689a00 at 00689a00

undefined4 FUN_00689a00(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = DAT_007c77b4;
  *param_2 = DAT_007c77b4;
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  return 1;
}

