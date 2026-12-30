// FUN_00604da0 at 00604da0

void __fastcall FUN_00604da0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x7c) = jet::public_interface::IViewport::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x78) + 4) + -0x78 + param_1) =
       jet::public_interface::IViewport::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x78) + 4);
  *(int *)(iVar2 + -0x7c + param_1) = iVar2 + -0x78;
  iVar2 = *(int *)(param_1 + -0x20);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x20) = 0;
  }
  if (*(int *)(param_1 + -0x24) != 0) {
    FUN_0056f130();
    *(undefined4 *)(param_1 + -0x24) = 0;
  }
  if (*(int *)(param_1 + -0x50) != 0) {
    FUN_0056f130();
    *(undefined4 *)(param_1 + -0x50) = 0;
  }
  if (*(int *)(param_1 + -0x54) != 0) {
    FUN_0056f130();
    *(undefined4 *)(param_1 + -0x54) = 0;
  }
  if (*(int *)(param_1 + -0x58) != 0) {
    FUN_0056f130();
    *(undefined4 *)(param_1 + -0x58) = 0;
  }
  if (*(int *)(param_1 + -100) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(param_1 + -100) + 4));
    *(undefined4 *)(param_1 + -100) = 0;
  }
  iVar2 = *(int *)(param_1 + -0x68);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x68) = 0;
  }
  if (*(int *)(param_1 + -0x74) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x74));
  }
  *(undefined ***)(param_1 + -0x7c) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x78) + 4) + -0x78 + param_1) =
       jet::public_interface::IRenderInterface::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x78) + 4);
  *(int *)(iVar2 + -0x7c + param_1) = iVar2 + -8;
  return;
}

