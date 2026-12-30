// FUN_005e72c0 at 005e72c0

void __fastcall FUN_005e72c0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x50) = CJETMaterial_ColouredSpecABlend::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 4) + -0x4c + param_1) =
       CJETMaterial_ColouredSpecABlend::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x4c) + 8) + -0x4c + param_1) =
       CJETMaterial_ColouredSpecABlend::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x4c) + 4);
  *(int *)(iVar2 + -0x50 + param_1) = iVar2 + -0x4c;
  iVar2 = *(int *)(param_1 + -0x28);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x28) = 0;
  }
  FUN_005da640(param_1 + -0x2c);
  return;
}

