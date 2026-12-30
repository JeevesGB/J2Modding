// FUN_00624800 at 00624800

void FUN_00624800(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_1;
  *(undefined ***)(param_1 + -0x188) = jetVolumeCone::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x184) + 4) + -0x184 + param_1) =
       jetVolumeCone::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x184) + 4);
  *(int *)(iVar2 + -0x188 + param_1) = iVar2 + -0x184;
  if (*(int *)(param_1 + -0x18) != 0) {
    FUN_00624940(param_1 + -0x188);
    iVar2 = *(int *)(iVar3 + -8);
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (DAT_007a0bec != 0) {
    param_1 = 0;
    if (DAT_007b3730 != 0) {
      DAT_007b3730 = 0;
      FUN_005a0220();
    }
    FUN_00572350(&param_1);
  }
  FUN_0059f710();
  FUN_005b62c0(iVar3 + -0x5c);
  return;
}

