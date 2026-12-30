// FUN_005b62c0 at 005b62c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005b62c0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -300) = jet::public_interface::IOrientable::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x128) + 4) + -0x128 + param_1) =
       jet::public_interface::IOrientable::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x128) + 4);
  *(int *)(iVar1 + -300 + param_1) = iVar1 + -0x128;
  if (*(int *)(param_1 + -0x10c) != 0) {
    DebugBreak();
  }
  if (*(int *)(param_1 + -0x30) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x30));
    *(undefined4 *)(param_1 + -0x30) = 0;
  }
  _DAT_007a0cbc = _DAT_007a0cbc + -1;
  FUN_005cca30();
  FUN_0040c6d9();
  if (*(int *)(param_1 + -0x104) != 0) {
    FUN_0056f130();
    *(undefined4 *)(param_1 + -0x104) = 0;
  }
  if (*(int *)(param_1 + -0x10c) != 0) {
    FUN_0056f130();
    *(undefined4 *)(param_1 + -0x10c) = 0;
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
  *(undefined ***)(param_1 + -300) = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x128) + 4) + -0x128 + param_1) =
       jet::public_interface::IMainInterface::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x128) + 4);
  *(int *)(iVar1 + -300 + param_1) = iVar1 + -8;
  return;
}

