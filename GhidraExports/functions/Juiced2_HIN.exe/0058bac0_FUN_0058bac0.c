// FUN_0058bac0 at 0058bac0

undefined4 FUN_0058bac0(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar2 = in_EAX[1] - *in_EAX;
  iVar1 = iVar2 >> 0x1f;
  iVar2 = iVar2 / 0xc + iVar1;
  uVar4 = 0;
  if (iVar2 != iVar1) {
    piVar3 = (int *)(*in_EAX + 8);
    do {
      if ((piVar3[-1] != 0) && (*piVar3 == 0)) {
        return 0;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 3;
    } while (uVar4 < (uint)(iVar2 - iVar1));
  }
  return 1;
}

