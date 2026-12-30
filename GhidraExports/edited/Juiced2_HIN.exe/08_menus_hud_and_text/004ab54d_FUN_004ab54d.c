// FUN_004ab54d at 004ab54d

int FUN_004ab54d(float param_1)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  iVar1 = *in_EAX;
  uVar2 = (in_EAX[1] - iVar1) / 0x14;
  uVar4 = 0;
  if (uVar2 != 0) {
    piVar3 = (int *)(iVar1 + 0x10);
    do {
      if (param_1 == (float)*piVar3) {
        return uVar4 * 0x14 + iVar1;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 5;
    } while (uVar4 < uVar2);
  }
  DebugBreak();
  return 0;
}

