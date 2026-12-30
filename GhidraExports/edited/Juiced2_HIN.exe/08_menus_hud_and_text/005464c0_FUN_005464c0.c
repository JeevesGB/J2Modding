// FUN_005464c0 at 005464c0

void __fastcall FUN_005464c0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x150) = uiBoxGadget::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x14c) + 4) + -0x14c + param_1) =
       uiBoxGadget::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x14c) + 4);
  *(int *)(iVar2 + -0x150 + param_1) = iVar2 + -0x14c;
  if (*(int *)(param_1 + -0x18) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x18));
  }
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
  FUN_00545b60(param_1 + -0xe0);
  return;
}

