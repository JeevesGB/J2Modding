// FUN_005be5c0 at 005be5c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005be5c0(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[6] != 0) {
    FUN_0056e3b0(unaff_ESI[6]);
  }
  piVar1 = (int *)unaff_ESI[5];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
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

