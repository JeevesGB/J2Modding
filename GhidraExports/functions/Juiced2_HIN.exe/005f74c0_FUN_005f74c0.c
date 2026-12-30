// FUN_005f74c0 at 005f74c0

void __thiscall FUN_005f74c0(void *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)((int)this + 0xe8);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *(int *)((int)this + 0xe8) = param_1;
  if (param_1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1));
  }
  iVar2 = *(int *)((int)this + 0xec);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *(int *)((int)this + 0xec) = param_2;
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
  }
  return;
}

