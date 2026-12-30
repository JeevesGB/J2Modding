// FUN_0044368b at 0044368b

undefined4 FUN_0044368b(void)

{
  ushort uVar1;
  int iVar2;
  uint extraout_EDX;
  uint uVar3;
  uint extraout_EDX_00;
  short *unaff_ESI;
  
  iVar2 = FUN_00570040(unaff_ESI);
  uVar3 = extraout_EDX;
  if (iVar2 != 5) {
    do {
      uVar1 = unaff_ESI[uVar3];
      if ((((uVar1 < 0x41) || (0x5a < uVar1)) && ((uVar1 < 0x30 || (0x39 < uVar1)))) &&
         (uVar1 != 0x20)) {
        return 0;
      }
      iVar2 = FUN_00570040(unaff_ESI);
      uVar3 = extraout_EDX_00;
    } while (extraout_EDX_00 < iVar2 - 5U);
  }
  return 1;
}

