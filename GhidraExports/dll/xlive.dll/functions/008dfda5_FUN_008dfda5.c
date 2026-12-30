// FUN_008dfda5 at 008dfda5

void FUN_008dfda5(int param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = *(ushort *)(param_1 + 0xc);
  sVar1 = uVar2 - *(short *)(param_1 + 0x10);
  uVar4 = 0;
  if (sVar1 == 0) {
    uVar2 = *(ushort *)(param_1 + 0xe);
    while ((uVar2 != 0xffff &&
           (uVar4 = (uint)uVar2, *(char *)((uVar4 + 4) * 0x10 + param_1) == '\0'))) {
      uVar2 = *(ushort *)(uVar4 * 0x10 + 0x42 + param_1);
    }
  }
  else {
    uVar4 = 0;
    if (uVar2 != 0) {
      do {
        if (((*(char *)(param_1 + ((uVar4 & 0xffff) + 4) * 0x10) == '\0') &&
            (iVar3 = (uVar4 & 0xffff) * 0x10 + param_1, *(char *)(iVar3 + 0x41) == '\0')) &&
           (*(short *)(iVar3 + 0x42) == (short)(*(short *)(param_1 + 0x12) - sVar1))) break;
        uVar4 = uVar4 + 1;
      } while ((ushort)uVar4 < uVar2);
    }
    if ((ushort)uVar4 == uVar2) {
      uVar4 = uVar4 + 0xffff;
    }
  }
  FUN_008dfc19(param_1,uVar4);
  return;
}

