// FUN_005e4810 at 005e4810

void __fastcall FUN_005e4810(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  *(undefined ***)(param_1 + -0x30) = CJETMaterial_HeatHaze::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) =
       CJETMaterial_HeatHaze::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) =
       CJETMaterial_HeatHaze::vftable;
  iVar3 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  piVar1 = (int *)(param_1 + -0xc);
  *(int *)(iVar3 + -0x30 + param_1) = iVar3 + -0x2c;
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
    uVar4 = InterlockedDecrement(piVar2 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *piVar1 = 0;
  }
  iVar3 = *(int *)(param_1 + -0x10);
  if (iVar3 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
    uVar4 = InterlockedDecrement(piVar2 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  FUN_005da640((int)piVar1);
  return;
}

