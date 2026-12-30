// FUN_00621d40 at 00621d40

void FUN_00621d40(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined ***)(param_1 + -0x54c) = jetVolumeCones::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x548) + 4) + -0x548 + param_1) =
       jetVolumeCones::vftable;
  iVar3 = *(int *)(*(int *)(param_1 + -0x548) + 4);
  *(int *)(iVar3 + -0x54c + param_1) = iVar3 + -0x548;
  piVar2 = (int *)(param_1 + -4);
  iVar3 = 0xf;
  do {
    piVar2 = piVar2 + -0x13;
    FUN_00621ec0(piVar2);
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + -0x4c8));
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(*(int *)(param_1 + -0x4c8) + 4) = 0;
  }
  if (*(int *)(param_1 + -0x4c8) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x4c8));
  }
  FUN_005ccc40((int *)(param_1 + -0x4d8));
  if (*(int *)(param_1 + -0x4e8) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x4e8));
  }
  FUN_006212a0();
  iVar3 = *(int *)(param_1 + -0x534);
  if (iVar3 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x534) = 0;
  }
  FUN_005ccc40((int *)(param_1 + -0x544));
  *(undefined ***)(param_1 + -0x54c) = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x548) + 4) + -0x548 + param_1) =
       jet::public_interface::IMainInterface::vftable;
  iVar3 = *(int *)(*(int *)(param_1 + -0x548) + 4);
  *(int *)(iVar3 + -0x54c + param_1) = iVar3 + -8;
  return;
}

