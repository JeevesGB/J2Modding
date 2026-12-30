// FUN_005e6720 at 005e6720

void __fastcall FUN_005e6720(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x54) = CJETMaterial_Sea::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x50) + 4) + -0x50 + param_1) =
       CJETMaterial_Sea::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x50) + 8) + -0x50 + param_1) =
       CJETMaterial_Sea::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x50) + 4);
  *(int *)(iVar2 + -0x54 + param_1) = iVar2 + -0x50;
  iVar2 = *(int *)(param_1 + -0x34);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x34) = 0;
  }
  FUN_005da640(param_1 + -0x30);
  return;
}

