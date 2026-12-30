// FUN_005dbc40 at 005dbc40

void __fastcall FUN_005dbc40(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x24) = jet::public_interface::IMaterialEffect::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) =
       jet::public_interface::IMaterialEffect::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x1c;
  piVar2 = *(int **)(param_1 + -8);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -8) = 0;
  }
  iVar1 = *(int *)(param_1 + -0x10);
  if (iVar1 != 0) {
    FUN_005dbfd0(iVar1);
    FUN_0056e3b0(iVar1);
  }
  *(undefined ***)(param_1 + -0x24) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -0x20 + param_1) =
       jet::public_interface::IRenderInterface::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x20) + 4);
  *(int *)(iVar1 + -0x24 + param_1) = iVar1 + -8;
  FUN_005dbee0();
  return;
}

