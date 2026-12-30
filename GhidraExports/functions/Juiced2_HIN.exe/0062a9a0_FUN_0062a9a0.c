// FUN_0062a9a0 at 0062a9a0

void __thiscall FUN_0062a9a0(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *local_c [2];
  
  local_c[0] = this;
  FUN_00628280(this,param_1);
  piVar2 = FUN_0060f4b0(*(int **)(*(int *)((int)this + 0x88) + 0x14),(int *)local_c,(int *)0xb2);
  iVar1 = *piVar2;
  if (iVar1 != *(int *)((int)this + 0x154)) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = *(int *)((int)this + 0x154);
    *(int *)((int)this + 0x154) = *piVar2;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  piVar2 = local_c[0];
  if (local_c[0] != (int *)0x0) {
    uVar3 = InterlockedDecrement(local_c[0] + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar2 = FUN_0060f4b0(*(int **)(*(int *)((int)this + 0x88) + 0x14),(int *)local_c,(int *)0xb6);
  iVar1 = *piVar2;
  if (iVar1 != *(int *)((int)this + 0x158)) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = *(int *)((int)this + 0x158);
    *(int *)((int)this + 0x158) = *piVar2;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  piVar2 = local_c[0];
  if (local_c[0] != (int *)0x0) {
    uVar3 = InterlockedDecrement(local_c[0] + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

