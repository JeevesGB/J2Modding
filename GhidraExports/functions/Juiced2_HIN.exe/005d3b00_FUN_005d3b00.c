// FUN_005d3b00 at 005d3b00

void __fastcall FUN_005d3b00(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  *param_1 = ThreadCmd_EffectParameter::vftable;
  piVar1 = (int *)(*(int *)(*(int *)(param_1[4] + 4) + 4) + 4 + param_1[4]);
  uVar2 = InterlockedDecrement(piVar1 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[5] = 0;
  }
  *param_1 = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

