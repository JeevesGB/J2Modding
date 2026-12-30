// FUN_005ee8f0 at 005ee8f0

void __fastcall FUN_005ee8f0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x24) = jet::public_interface::IViewportRenderer::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -0x20 + param_1) =
       jet::public_interface::IViewportRenderer::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x20) + 4);
  *(int *)(iVar2 + -0x24 + param_1) = iVar2 + -0x20;
  iVar2 = *(int *)(param_1 + -8);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -8) = 0;
  }
  piVar1 = *(int **)(param_1 + -0x1c);
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x1c) = 0;
  }
  return;
}

