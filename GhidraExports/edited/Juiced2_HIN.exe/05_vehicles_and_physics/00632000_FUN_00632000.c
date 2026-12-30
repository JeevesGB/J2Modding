// FUN_00632000 at 00632000

void __fastcall FUN_00632000(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x20c) = CJETWheelTrack_OS::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x208) + 4) + -0x208 + param_1) =
       CJETWheelTrack_OS::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x208) + 4);
  *(int *)(iVar2 + -0x20c + param_1) = iVar2 + -0x208;
  iVar2 = *(int *)(param_1 + -0x20);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x20) = 0;
  }
  iVar2 = *(int *)(param_1 + -0x28);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x28) = 0;
  }
  *(undefined ***)(param_1 + -0x20c) = CJETWheelTrack::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x208) + 4) + -0x208 + param_1) =
       CJETWheelTrack::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x208) + 4);
  *(int *)(iVar2 + -0x20c + param_1) = iVar2 + -0x1e0;
  FUN_0062adb0();
  return;
}

