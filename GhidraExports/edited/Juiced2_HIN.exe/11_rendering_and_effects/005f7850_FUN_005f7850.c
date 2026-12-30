// FUN_005f7850 at 005f7850

uint FUN_005f7850(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = DAT_007af98c - (int)DAT_007af988 >> 0x1f;
  iVar3 = (DAT_007af98c - (int)DAT_007af988) / 0x18 + iVar1;
  uVar4 = 0;
  piVar2 = DAT_007af988;
  if (iVar3 != iVar1) {
    do {
      if (param_1 == *piVar2) {
        return uVar4;
      }
      uVar4 = uVar4 + 1;
      piVar2 = piVar2 + 6;
    } while (uVar4 < (uint)(iVar3 - iVar1));
  }
  return 0xffffffff;
}

