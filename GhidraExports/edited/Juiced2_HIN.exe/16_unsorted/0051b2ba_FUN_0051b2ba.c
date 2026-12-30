// FUN_0051b2ba at 0051b2ba

undefined4 FUN_0051b2ba(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = 0;
    do {
      bVar1 = FUN_0051b1c8(iVar3,param_1,iVar2);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  return 1;
}

