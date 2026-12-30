// FUN_005ac860 at 005ac860

void __fastcall FUN_005ac860(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined ***)(param_1 + -0x8c) = IJETAtmosphere::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x88) + 4) + -0x88 + param_1) =
       IJETAtmosphere::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x88) + 4);
  *(int *)(iVar2 + -0x8c + param_1) = iVar2 + -0x88;
  piVar3 = (int *)(param_1 + -0x84);
  iVar2 = 0x14;
  do {
    if (*piVar3 != 0) {
      FUN_0056e3b0(*piVar3);
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(int *)(param_1 + -8) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -8));
  }
  iVar2 = *(int *)(param_1 + -0xc);
  if (iVar2 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar1 = InterlockedDecrement(piVar3 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  iVar2 = *(int *)(param_1 + -0x10);
  if (iVar2 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar1 = InterlockedDecrement(piVar3 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  if (*(int *)(param_1 + -0x14) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(param_1 + -0x14) + 4));
    *(undefined4 *)(param_1 + -0x14) = 0;
  }
  *(undefined ***)(param_1 + -0x8c) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x88) + 4) + -0x88 + param_1) =
       jet::public_interface::IRenderInterface::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x88) + 4);
  *(int *)(iVar2 + -0x8c + param_1) = iVar2 + -8;
  return;
}

