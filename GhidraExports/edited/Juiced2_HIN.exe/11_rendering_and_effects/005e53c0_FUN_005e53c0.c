// FUN_005e53c0 at 005e53c0

void __fastcall FUN_005e53c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  *(undefined ***)(param_1 + -0x4c) = CJETMaterial_2TexModulateSpec::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x48) + 4) + -0x48 + param_1) =
       CJETMaterial_2TexModulateSpec::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x48) + 8) + -0x48 + param_1) =
       CJETMaterial_2TexModulateSpec::vftable;
  iVar3 = *(int *)(*(int *)(param_1 + -0x48) + 4);
  piVar1 = (int *)(param_1 + -0x28);
  *(int *)(iVar3 + -0x4c + param_1) = iVar3 + -0x48;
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
  iVar3 = *(int *)(param_1 + -0x2c);
  if (iVar3 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
    uVar4 = InterlockedDecrement(piVar2 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x2c) = 0;
  }
  FUN_005da640((int)piVar1);
  return;
}

