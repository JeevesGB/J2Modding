// FUN_00553c50 at 00553c50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00553c50(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  _DAT_007a0b18 = _DAT_007a0b18 + -1;
  *(undefined ***)(param_1 + -0x274) = uiMenuGadget::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x270) + 4) + -0x270 + param_1) = &PTR_DAT_0072eaec;
  iVar1 = *(int *)(*(int *)(param_1 + -0x270) + 4);
  *(int *)(iVar1 + -0x274 + param_1) = iVar1 + -0x270;
  piVar2 = *(int **)(param_1 + -0x118);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x118) = 0;
  }
  piVar2 = *(int **)(param_1 + -0x114);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x114) = 0;
  }
  iVar1 = *(int *)(param_1 + -0x58);
  if (iVar1 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x58) = 0;
  }
  if (*(int *)(param_1 + -0x110) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x110));
    *(undefined4 *)(param_1 + -0x110) = 0;
  }
  if (*(int *)(param_1 + -0x128) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x128));
    *(undefined4 *)(param_1 + -0x128) = 0;
  }
  if (*(int *)(param_1 + -0x124) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x124));
    *(undefined4 *)(param_1 + -0x124) = 0;
  }
  iVar1 = *(int *)(param_1 + -0x54);
  if (iVar1 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 8 + iVar1);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x54) = 0;
  }
  iVar1 = *(int *)(param_1 + -0xb4);
  if (iVar1 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0xb4) = 0;
  }
  FUN_005ccc40((int *)(param_1 + -0xc4));
  FUN_005ccc40((int *)(param_1 + -0xd4));
  FUN_005ccc40((int *)(param_1 + -0xe4));
  FUN_005464c0(param_1 + -0x124);
  return;
}

