// FUN_005e61c0 at 005e61c0

void __fastcall FUN_005e61c0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x3c) = CJETMaterial_BlurredShadow::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 4) + -0x38 + param_1) =
       CJETMaterial_BlurredShadow::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 8) + -0x38 + param_1) =
       CJETMaterial_BlurredShadow::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x38) + 4);
  *(int *)(iVar2 + -0x3c + param_1) = iVar2 + -0x38;
  iVar2 = *(int *)(param_1 + -0x1c);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x1c) = 0;
  }
  FUN_005da640(param_1 + -0x18);
  return;
}

