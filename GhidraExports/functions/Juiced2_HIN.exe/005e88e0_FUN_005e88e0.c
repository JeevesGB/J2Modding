// FUN_005e88e0 at 005e88e0

void __fastcall FUN_005e88e0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x58) = CJETMaterial_UnlitSignAnim::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x54) + 4) + -0x54 + param_1) =
       CJETMaterial_UnlitSignAnim::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x54) + 8) + -0x54 + param_1) =
       CJETMaterial_UnlitSignAnim::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x54) + 4);
  *(int *)(iVar2 + -0x58 + param_1) = iVar2 + -0x54;
  if (*(int *)(param_1 + -0x14) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x14));
  }
  iVar2 = *(int *)(param_1 + -0x38);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x38) = 0;
  }
  FUN_005da640(param_1 + -0x34);
  return;
}

