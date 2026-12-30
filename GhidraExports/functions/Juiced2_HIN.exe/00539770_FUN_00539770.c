// FUN_00539770 at 00539770

undefined4 FUN_00539770(void)

{
  uint *puVar1;
  uint uVar2;
  int unaff_ESI;
  uint *unaff_EDI;
  
  puVar1 = (uint *)((*unaff_EDI % *(uint *)(unaff_ESI + 0x58)) * 0x2c + *(int *)(unaff_ESI + 0x54));
  uVar2 = *puVar1;
  puVar1[1] = uVar2;
  if (*(uint *)(unaff_ESI + 0x60) < *(int *)(unaff_ESI + 0x58) + uVar2) {
    uVar2 = uVar2 % *(uint *)(unaff_ESI + 0x58);
  }
  else {
    uVar2 = *(int *)(unaff_ESI + 0x58) + uVar2;
  }
  *puVar1 = uVar2;
  *unaff_EDI = uVar2;
  puVar1[10] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  return 0;
}

