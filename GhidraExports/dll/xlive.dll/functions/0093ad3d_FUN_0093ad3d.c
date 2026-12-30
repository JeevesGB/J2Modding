// FUN_0093ad3d at 0093ad3d

int FUN_0093ad3d(uint param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = param_1;
  iVar4 = DAT_00ab6308;
  if ((DAT_00ab6308 == 0) ||
     ((iVar3 = FUN_0093eb98(param_1), iVar4 != iVar3 &&
      (iVar3 = FUN_0093915f(param_1,iVar4), iVar3 == 0)))) {
    param_1 = param_1 & 0xffffff00;
    do {
      iVar4 = FUN_00938621(param_1);
      if (iVar4 != 0) {
        iVar3 = FUN_0093eb98(uVar2);
        if (iVar4 == iVar3) {
          return iVar4;
        }
        iVar3 = FUN_0093915f(uVar2,iVar4);
        if (iVar3 != 0) {
          return iVar4;
        }
      }
      cVar1 = (char)param_1 + '\x01';
      param_1 = CONCAT31(param_1._1_3_,cVar1);
    } while (cVar1 == '\0');
    iVar4 = 0;
  }
  return iVar4;
}

