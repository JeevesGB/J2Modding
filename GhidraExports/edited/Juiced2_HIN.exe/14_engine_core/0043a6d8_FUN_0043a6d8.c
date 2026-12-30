// FUN_0043a6d8 at 0043a6d8

void FUN_0043a6d8(undefined4 *param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  
  *param_1 = CMainUI::vftable;
  FUN_0055ac60();
  piVar1 = param_1 + 3;
  if (*piVar1 != 0) {
    FUN_005522e0(extraout_ECX,piVar1);
  }
  *piVar1 = 0;
  if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
    FUN_00402240();
  }
  FUN_00408529();
  if (param_1[0xb] != 0) {
    FUN_0056f0d0();
    param_1[0xb] = 0;
  }
  if (param_1[2] != 0) {
    FUN_0056f0d0();
    param_1[2] = 0;
  }
  FUN_00415001();
  FUN_00467cc7();
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

