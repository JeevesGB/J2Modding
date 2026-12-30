// FUN_00554130 at 00554130

void FUN_00554130(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *local_c;
  int local_8;
  undefined4 uStack_4;
  
  iVar2 = param_1;
  FUN_00694c90(&param_1);
  iVar3 = param_1;
  if ((param_1 == 0) ||
     (iVar4 = FUN_0056f040(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1), iVar6 = iVar3,
     iVar4 == 0)) {
    iVar6 = 0;
  }
  local_c = (int *)(iVar2 + 400);
  local_8 = iVar6;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    piVar1 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar3 != 0) {
    FUN_0056f130();
  }
  uStack_4 = 1;
  FUN_00627440(local_c);
  FUN_00627440((int *)(iVar2 + 0x1b0));
  *(undefined4 *)(iVar2 + 0x1c4) = 0;
  *(undefined4 *)(iVar2 + 0x1f8) = 0;
  *(undefined4 *)(iVar2 + 0x234) = 0;
  FUN_0056c700((int)&local_c);
  return;
}

