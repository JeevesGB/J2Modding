// FUN_009a7d25 at 009a7d25

bool FUN_009a7d25(undefined4 param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 local_84 [128];
  
  if (param_2 == (int *)0x0) {
    param_2 = &DAT_0048c3f0;
  }
  iVar1 = *param_2;
  if ((iVar1 == 0xc) || (iVar1 == 0x10)) {
    FUN_009a6a6b(param_1,local_84,iVar1);
    iVar1 = FUN_009a9c03(local_84,param_2 + iVar1 * 2 + 2,iVar1);
    bVar2 = iVar1 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

