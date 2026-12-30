// FUN_005be1b0 at 005be1b0

undefined4 __fastcall FUN_005be1b0(int param_1)

{
  int *piVar1;
  int iVar2;
  void *this;
  int iVar3;
  uint uVar4;
  int *local_1c;
  int *local_18;
  int *local_14 [2];
  int local_c;
  
  if (*(int *)(param_1 + 0xc) == 1) {
    FUN_005bbf80();
  }
  local_1c = *(int **)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 4);
  if (local_1c != (int *)0x0) {
    iVar3 = FUN_0056f040((int)local_1c);
    if (iVar3 != 0) goto LAB_005be1ea;
  }
  local_1c = (int *)0x0;
LAB_005be1ea:
  local_18 = local_1c;
  local_c = *(int *)(*(int *)(param_1 + 0x10) + 0x44);
  if (local_c != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(local_c + 0xe4) + 4) + 0xe8 + local_c));
  }
  this = *(void **)(*(int *)(param_1 + 0x10) + 0x1c);
  if (this != (void *)0x0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)((int)this + 4) + 4) + 8 + (int)this),0x4000);
  }
  FUN_005c0690(this,(int *)local_14,*(uint *)(iVar2 + 8),(int *)(param_1 + 0x14),(int *)&local_18);
  if (local_14[0] != (int *)0x0) {
    uVar4 = InterlockedDecrement(local_14[0] + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*local_14[0] + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (this != (void *)0x0) {
    FUN_0056f130();
  }
  if (local_c != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_c + 0xe4) + 4) + 0xe4 + local_c);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_1c != (int *)0x0) {
    uVar4 = InterlockedDecrement(local_1c + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*local_1c + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 1;
}

