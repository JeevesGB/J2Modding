// FUN_0089c8b2 at 0089c8b2

int FUN_0089c8b2(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = 0;
  uVar3 = 0;
  if (param_2 >> 1 != 0) {
    do {
      iVar2 = (int)*(short *)(param_1 + uVar3 * 2);
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar1 < iVar2) {
        iVar1 = iVar2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2 >> 1);
  }
  return (iVar1 * 100) / 0x7fff;
}

