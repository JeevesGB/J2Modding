// FUN_00452bc8 at 00452bc8

undefined4 __fastcall FUN_00452bc8(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = 8;
  do {
    if ((param_1 != (int *)0xfffffff4) && (iVar1 = param_1[10], iVar1 != 0)) {
      local_8 = 0;
      FUN_00548490(iVar1,&local_8);
      FUN_0040c61c(&local_8);
    }
    iVar2 = iVar2 + -1;
    param_1 = param_1 + 10;
  } while (iVar2 != 0);
  return 1;
}

