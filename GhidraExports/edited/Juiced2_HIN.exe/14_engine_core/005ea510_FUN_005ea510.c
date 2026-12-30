// FUN_005ea510 at 005ea510

void FUN_005ea510(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  piVar1 = (int *)unaff_ESI[4];
  *unaff_ESI = fontLoaderJob::vftable;
  uVar2 = InterlockedDecrement(piVar1 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_0056e3b0(unaff_ESI[7]);
  if (unaff_ESI[8] != 0) {
    InterlockedDecrement((LONG *)(unaff_ESI[8] + 4));
    unaff_ESI[8] = 0;
  }
  *unaff_ESI = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

