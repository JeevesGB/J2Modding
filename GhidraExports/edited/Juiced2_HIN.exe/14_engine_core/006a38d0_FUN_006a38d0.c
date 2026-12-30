// FUN_006a38d0 at 006a38d0

void FUN_006a38d0(void)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint unaff_ESI;
  int unaff_EDI;
  
  piVar2 = FUN_00571db0();
  uVar4 = -(uint)((int)((ulonglong)unaff_ESI * 8 >> 0x20) != 0) | (uint)((ulonglong)unaff_ESI * 8);
  puVar3 = (uint *)FUN_0056e300(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,0x10,0,0,piVar2);
  if (puVar3 != (uint *)0x0) {
    *puVar3 = unaff_ESI;
    puVar1 = puVar3 + 1;
    uVar4 = unaff_ESI;
    while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
      puVar3 = puVar3 + 2;
      *puVar3 = 0;
    }
    *(uint **)(unaff_EDI + 0x10) = puVar1;
    *(uint *)(unaff_EDI + 0xc) = unaff_ESI;
    return;
  }
  *(undefined4 *)(unaff_EDI + 0x10) = 0;
  *(uint *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}

