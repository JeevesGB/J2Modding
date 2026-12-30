// FUN_00585730 at 00585730

void FUN_00585730(void)

{
  uint uVar1;
  uint in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EDI;
  
  if (0x40 < in_EAX) {
    FUN_004320d2();
    in_EAX = 0x40;
  }
  uVar1 = *(uint *)(unaff_EDI + 0x6a4);
  if (uVar1 < in_EAX) {
    puVar2 = (undefined4 *)(unaff_EDI + 0x7a8 + uVar1 * 4);
    iVar3 = in_EAX - uVar1;
    do {
      puVar2[-0x40] = 0;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(uint *)(unaff_EDI + 0x6a4) = in_EAX;
  *(undefined4 *)(unaff_EDI + 0x668) = 1;
  return;
}

