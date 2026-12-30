// FUN_006611b0 at 006611b0

void FUN_006611b0(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = jet::Physics::public_interface::IWheel::ThreadCmd_validate::vftable;
  piVar1 = (int *)unaff_ESI[4];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[4] = 0;
  }
  *unaff_ESI = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

