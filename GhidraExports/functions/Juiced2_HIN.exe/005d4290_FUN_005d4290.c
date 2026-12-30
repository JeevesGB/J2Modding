// FUN_005d4290 at 005d4290

void FUN_005d4290(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = ThreadCmd_EffectTechnique::vftable;
  piVar1 = (int *)(*(int *)(*(int *)(unaff_ESI[4] + 4) + 4) + 4 + unaff_ESI[4]);
  uVar2 = InterlockedDecrement(piVar1 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  *unaff_ESI = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

