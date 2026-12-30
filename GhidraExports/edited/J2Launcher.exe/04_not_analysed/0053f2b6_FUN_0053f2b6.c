// FUN_0053f2b6 at 0053f2b6

bool FUN_0053f2b6(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 local_8;
  
  iVar1 = FUN_0053f1e5();
  if (iVar1 == 0) {
    return false;
  }
  uVar2 = (*DAT_00cc7442)(0x20,&local_8);
  iVar1 = (*DAT_00a0c268)(uVar2);
  if (iVar1 == 0) {
    bVar3 = false;
  }
  else {
    iVar1 = FUN_0053f174(local_8,param_1);
    bVar3 = iVar1 != 0;
    (*DAT_00cc74aa)(local_8);
  }
  FUN_0053f289();
  return bVar3;
}

