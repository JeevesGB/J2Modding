// FUN_005a6500 at 005a6500

void __thiscall FUN_005a6500(void *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
  iVar4 = param_1 * 100;
  iVar2 = *(int *)(iVar4 + *(int *)((int)this + 0x60));
  piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
  uVar3 = InterlockedDecrement(piVar1 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
    *(int *)(iVar4 + *(int *)((int)this + 0x60)) = param_2;
    return;
  }
  *(int *)(iVar4 + *(int *)((int)this + 0x60)) = param_2;
  return;
}

