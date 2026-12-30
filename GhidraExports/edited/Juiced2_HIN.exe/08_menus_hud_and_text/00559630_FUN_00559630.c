// FUN_00559630 at 00559630

void __fastcall FUN_00559630(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x1b0) = uiMeterGadget::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1ac) + 4) + -0x1ac + param_1) =
       uiMeterGadget::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x1ac) + 4);
  *(int *)(iVar2 + -0x1b0 + param_1) = iVar2 + -0x1ac;
  iVar2 = *(int *)(param_1 + -100);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -100) = 0;
  }
  FUN_005464c0(param_1 + -0x60);
  return;
}

