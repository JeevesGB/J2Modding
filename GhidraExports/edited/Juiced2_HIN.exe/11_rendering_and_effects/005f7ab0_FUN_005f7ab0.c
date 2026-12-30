// FUN_005f7ab0 at 005f7ab0

uint FUN_005f7ab0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = DAT_007af9a0 - (int)DAT_007af99c >> 0x1f;
  iVar3 = (DAT_007af9a0 - (int)DAT_007af99c) / 0x14 + iVar1;
  uVar4 = 0;
  piVar2 = DAT_007af99c;
  if (iVar3 != iVar1) {
    do {
      if (param_1 == *piVar2) {
        return uVar4;
      }
      uVar4 = uVar4 + 1;
      piVar2 = piVar2 + 5;
    } while (uVar4 < (uint)(iVar3 - iVar1));
  }
  return 0xffffffff;
}

