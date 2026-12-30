// FUN_005daa70 at 005daa70

void __thiscall FUN_005daa70(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  void *local_4;
  
  local_4 = this;
  FUN_005d70a0();
  piVar2 = FUN_005d74e0(&local_4,param_1);
  iVar1 = *piVar2;
  if (iVar1 != *(int *)((int)this + 0x10)) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
    }
    iVar1 = *(int *)((int)this + 0x10);
    *(int *)((int)this + 0x10) = *piVar2;
    if (iVar1 != 0) {
      FUN_0059cbf0();
    }
  }
  if (local_4 != (void *)0x0) {
    piVar2 = (int *)(*(int *)(*(int *)((int)local_4 + 8) + 4) + 8 + (int)local_4);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

