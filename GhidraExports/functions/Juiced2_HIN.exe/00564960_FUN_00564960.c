// FUN_00564960 at 00564960

void FUN_00564960(void)

{
  int iVar1;
  int unaff_ESI;
  uint uVar2;
  
  uVar2 = (uint)(*(uint *)(unaff_ESI + 0x1bc) < *(uint *)(unaff_ESI + 0x1c0));
  if (*(uint *)(unaff_ESI + 0x1bc + uVar2 * 4) < DAT_007698c0) {
    uVar2 = 1 - uVar2;
    *(uint *)(unaff_ESI + 0x1bc + uVar2 * 4) = DAT_007698c0;
  }
  FUN_00444caf((undefined4 *)(uVar2 * 0x10 + unaff_ESI + 0x19c));
  iVar1 = *(int *)(unaff_ESI + 0x1c4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  *(undefined4 *)(unaff_ESI + 0x1e8) = 0;
  return;
}

