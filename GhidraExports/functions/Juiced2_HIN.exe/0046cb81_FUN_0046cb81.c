// FUN_0046cb81 at 0046cb81

bool FUN_0046cb81(void)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  uint uVar3;
  uint *puVar4;
  int unaff_EDI;
  
  uVar3 = 0;
  puVar4 = (uint *)(unaff_EDI + 0x4c);
  while (((uVar1 = *puVar4, (uVar1 & 0xffffff80) == 0x180 && ((uVar1 & 3) != 0)) &&
         (iVar2 = FUN_0046b28c(), (int)(uVar1 << 0x19) >> 0x1b == iVar2))) {
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
    if (2 < uVar3) {
      FUN_0046b28c();
      iVar2 = FUN_0046b367(unaff_EDI);
      return (bool)('\x01' - (iVar2 != extraout_EDX));
    }
  }
  return false;
}

