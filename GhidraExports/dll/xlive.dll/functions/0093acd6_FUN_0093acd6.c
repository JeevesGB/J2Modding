// FUN_0093acd6 at 0093acd6

undefined4 FUN_0093acd6(uint param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar2 = param_1;
  iVar4 = DAT_00ab6308;
  if (DAT_00ab6308 == 0) {
LAB_0093ad05:
    param_1 = param_1 & 0xffffff00;
    do {
      iVar4 = FUN_00938621(param_1);
      if (iVar4 != 0) {
        iVar3 = FUN_0093eb98(uVar2);
        if (iVar4 == iVar3) goto LAB_0093ad00;
        iVar4 = FUN_0093915f(uVar2,iVar4);
        if (iVar4 != 0) goto LAB_0093ad00;
      }
      cVar1 = (char)param_1 + '\x01';
      param_1 = CONCAT31(param_1._1_3_,cVar1);
    } while (cVar1 == '\0');
    uVar5 = 0;
  }
  else {
    iVar3 = FUN_0093eb98(param_1);
    if (iVar4 != iVar3) {
      iVar4 = FUN_0093915f(param_1,iVar4);
      if (iVar4 == 0) goto LAB_0093ad05;
    }
LAB_0093ad00:
    uVar5 = 1;
  }
  return uVar5;
}

