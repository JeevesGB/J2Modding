// FUN_005d89b1 at 005d89b1

void FUN_005d89b1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  pthreadlocinfo ptVar2;
  
  iVar1 = FUN_005db121();
  ptVar2 = *(pthreadlocinfo *)(iVar1 + 100);
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_00ae99b4) {
    ptVar2 = ___updatetlocinfo();
  }
  FUN_005d8807(ptVar2,param_1,param_2,param_3);
  return;
}

