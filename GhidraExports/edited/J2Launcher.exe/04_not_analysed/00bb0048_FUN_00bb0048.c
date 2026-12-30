// FUN_00bb0048 at 00bb0048

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00bb0048(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int extraout_EDX;
  undefined4 unaff_EBX;
  uint unaff_EDI;
  
  iVar2 = FUN_00bb4498();
  if (iVar2 == 0) goto LAB_00bb00cb;
  if (unaff_EDI == 1) {
    bVar1 = *(byte *)(_DAT_00014916 + 0x89) & (byte)((uint)unaff_EBX >> 8);
joined_r0x00bb008d:
    if (bVar1 != 0) {
      iVar2 = FUN_00bb4498();
      iVar3 = FUN_00bb4498();
      if (iVar3 + -1 == iVar2 + -1) goto LAB_00bb00cb;
    }
  }
  else if (unaff_EDI == 2) {
    bVar1 = *(byte *)(_DAT_000148ff + 0x48) & 1;
    goto joined_r0x00bb008d;
  }
  FUN_00bb4498();
  iVar2 = (*_DAT_00009145)();
  if (iVar2 == 0) {
    (*_DAT_000090bb)();
  }
LAB_00bb00cb:
  FUN_00bb4368();
  *(undefined1 *)
   (*(int *)((((int)(unaff_EDI - 2) >> 5) + -2) * 8 + 0x14896) + 8 + (unaff_EDI & 0x1f) * 0x40) = 0;
  if (extraout_EDX != -1) {
    FUN_00bac618();
    return 0xfffffffd;
  }
  return 0xfffffffe;
}

