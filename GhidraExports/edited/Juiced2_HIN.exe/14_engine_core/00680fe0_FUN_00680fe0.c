// FUN_00680fe0 at 00680fe0

void FUN_00680fe0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = ThreadCmd_modTextures::vftable;
  DAT_007a0ff0 = DAT_007a0ff0 + -1;
  FUN_0056c420(unaff_ESI + 0x4d);
  piVar1 = (int *)unaff_ESI[0xc];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[0xc] = 0;
  }
  iVar2 = unaff_ESI[9];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[9] = 0;
  }
  FUN_0066d080(unaff_ESI + 5);
  piVar1 = (int *)unaff_ESI[4];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[4] = 0;
  }
  *unaff_ESI = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

