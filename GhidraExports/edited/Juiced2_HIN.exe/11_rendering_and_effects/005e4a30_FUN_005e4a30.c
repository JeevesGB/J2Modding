// FUN_005e4a30 at 005e4a30

void __fastcall FUN_005e4a30(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x30) = CJETMaterial_UnlitOpaque::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) =
       CJETMaterial_UnlitOpaque::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) =
       CJETMaterial_UnlitOpaque::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar2 + -0x30 + param_1) = iVar2 + -0x2c;
  iVar2 = *(int *)(param_1 + -0x10);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  FUN_005da640(param_1 + -0xc);
  return;
}

