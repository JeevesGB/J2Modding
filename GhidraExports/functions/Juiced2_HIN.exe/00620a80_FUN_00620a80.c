// FUN_00620a80 at 00620a80

void __fastcall FUN_00620a80(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  *(undefined ***)(param_1 + -0x2c) = jet::internal::CTexture_EnvMap::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) =
       jet::internal::CTexture_EnvMap::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x24) + 4);
  piVar1 = (int *)(param_1 + -8);
  *(int *)(iVar2 + -0x28 + param_1) = iVar2 + -0x24;
  piVar3 = (int *)*piVar1;
  if (piVar3 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    *piVar1 = 0;
  }
  piVar3 = *(int **)(param_1 + -0xc);
  if (piVar3 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  FUN_0061f630((int)piVar1);
  return;
}

