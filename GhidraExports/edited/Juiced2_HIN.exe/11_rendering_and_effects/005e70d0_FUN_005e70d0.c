// FUN_005e70d0 at 005e70d0

void __fastcall FUN_005e70d0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x5c) = CJETMaterial_CrowdSprite::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x58) + 4) + -0x58 + param_1) =
       CJETMaterial_CrowdSprite::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x58) + 8) + -0x58 + param_1) =
       CJETMaterial_CrowdSprite::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x58) + 4);
  *(int *)(iVar2 + -0x5c + param_1) = iVar2 + -0x58;
  iVar2 = *(int *)(param_1 + -0x3c);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x3c) = 0;
  }
  FUN_005da640(param_1 + -0x38);
  return;
}

