// FUN_00554220 at 00554220

void FUN_00554220(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *local_c;
  int local_8;
  undefined4 uStack_4;
  
  iVar3 = param_1;
  FUN_00554130(param_1);
  FUN_00694c90(&param_1);
  iVar7 = param_1;
  if ((param_1 == 0) ||
     (iVar4 = FUN_0056f040(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1), iVar6 = iVar7,
     iVar4 == 0)) {
    iVar6 = 0;
  }
  piVar1 = (int *)(iVar3 + 400);
  local_c = piVar1;
  local_8 = iVar6;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    piVar2 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar5 = InterlockedDecrement(piVar2 + 1);
    iVar7 = param_1;
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
      iVar7 = param_1;
    }
  }
  if (iVar7 != 0) {
    FUN_0056f130();
  }
  uStack_4 = 1;
  FUN_00627440(piVar1);
  if (*piVar1 != 0) {
    FUN_0056e3b0(*piVar1);
  }
  piVar2 = (int *)(iVar3 + 0x1b0);
  *(undefined4 *)(iVar3 + 0x194) = 0;
  *piVar1 = 0;
  *(undefined4 *)(iVar3 + 0x198) = 0;
  FUN_00627440(piVar2);
  if (*piVar2 != 0) {
    FUN_0056e3b0(*piVar2);
  }
  *(undefined4 *)(iVar3 + 0x1b4) = 0;
  *piVar2 = 0;
  *(undefined4 *)(iVar3 + 0x1b8) = 0;
  FUN_0056c700((int)&local_c);
  return;
}

