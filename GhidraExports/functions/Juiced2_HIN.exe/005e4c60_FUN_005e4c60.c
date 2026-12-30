// FUN_005e4c60 at 005e4c60

void __fastcall FUN_005e4c60(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  *(undefined ***)(param_1 + -0x74) = CJETMaterial_Building::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x70) + 4) + -0x70 + param_1) =
       CJETMaterial_Building::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x70) + 8) + -0x70 + param_1) =
       CJETMaterial_Building::vftable;
  iVar3 = *(int *)(*(int *)(param_1 + -0x70) + 4);
  piVar1 = (int *)(param_1 + -0x50);
  *(int *)(iVar3 + -0x74 + param_1) = iVar3 + -0x70;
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
  iVar3 = *(int *)(param_1 + -0x54);
  if (iVar3 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
    uVar4 = InterlockedDecrement(piVar2 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x54) = 0;
  }
  FUN_005da640((int)piVar1);
  return;
}

