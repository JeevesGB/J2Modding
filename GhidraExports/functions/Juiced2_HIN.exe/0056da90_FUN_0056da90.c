// FUN_0056da90 at 0056da90

void __fastcall FUN_0056da90(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x28);
  iVar5 = *(int *)(iVar3 + 0xfc);
  piVar1 = (int *)(param_1 + 0x24);
  local_4 = param_1;
  if (iVar5 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + iVar5 + 8));
  }
  FUN_0061a840(*(void **)(iVar3 + 0x100),&local_4,(char *)(param_1 + 0x2c),iVar5);
  iVar3 = local_4;
  if (local_4 != *piVar1) {
    if (local_4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(local_4 + 8) + 4) + 0xc + local_4));
    }
    iVar5 = *piVar1;
    *piVar1 = iVar3;
    if (iVar5 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar5 + 8) + 4) + 8 + iVar5);
      uVar4 = InterlockedDecrement(piVar2 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar3 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
    uVar4 = InterlockedDecrement(piVar2 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00559280(*(int *)(param_1 + 0x1c),piVar1);
    return;
  }
  FUN_00559000(*(int *)(param_1 + 0x1c),piVar1);
  return;
}

