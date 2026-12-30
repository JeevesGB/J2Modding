// FUN_005490d0 at 005490d0

void __fastcall FUN_005490d0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x178) = uiColourChartGadget::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x174) + 4) + -0x174 + param_1) =
       uiColourChartGadget::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x174) + 4);
  *(int *)(iVar2 + -0x178 + param_1) = iVar2 + -0x174;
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
  FUN_005464c0(param_1 + -0x28);
  return;
}

