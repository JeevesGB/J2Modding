// FUN_00613330 at 00613330

void FUN_00613330(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = ThreadCmd_CreateVertDecl::vftable;
  FUN_0056e3b0(unaff_ESI[4]);
  piVar1 = (int *)unaff_ESI[6];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[6] = 0;
  }
  *unaff_ESI = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

