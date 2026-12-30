// FUN_0061c0b0 at 0061c0b0

void FUN_0061c0b0(int param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_1;
  bVar3 = false;
  bVar2 = false;
  param_1 = 0;
  if (*(int *)(iVar6 + 0x14) == 0) {
    *(undefined4 *)(iVar6 + 0x14) = 1;
    FUN_0056e550();
    FUN_0056e7d0();
    iVar4 = FUN_0056e950(0x18);
    iVar6 = param_1;
    iVar7 = param_1;
    if (iVar4 != 0) {
      FUN_0061c2a0(&param_1);
      iVar6 = param_1;
      if ((param_1 == 0) ||
         (iVar4 = FUN_0056f040(*(int *)(*(int *)(param_1 + 8) + 4) + 8 + param_1), iVar7 = iVar6,
         iVar4 == 0)) {
        iVar7 = 0;
      }
      bVar3 = true;
      bVar2 = true;
      param_1 = iVar7;
      FUN_0061bf90(&param_1);
    }
    if ((bVar2) && (iVar7 != 0)) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar7 + 8) + 4) + 8 + iVar7);
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if ((bVar3) && (iVar6 != 0)) {
      FUN_0056f130();
    }
    FUN_0056e870();
  }
  return;
}

