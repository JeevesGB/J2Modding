// FUN_005bcd90 at 005bcd90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bcd90(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  iVar2 = unaff_ESI[7];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[7] = 0;
  }
  iVar2 = unaff_ESI[5];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[5] = 0;
  }
  _DAT_007a0cc4 = _DAT_007a0cc4 + -1;
  *unaff_ESI = jet::internal::SceneCommand::Command::vftable;
  if (unaff_ESI[4] != 0) {
    FUN_0056f130();
    unaff_ESI[4] = 0;
  }
  return;
}

