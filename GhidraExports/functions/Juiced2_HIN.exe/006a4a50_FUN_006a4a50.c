// FUN_006a4a50 at 006a4a50

void __thiscall FUN_006a4a50(void *this,undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)((int)this + 0x98);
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
  *(int *)((int)this + 0x98) = param_2;
  if ((param_2 != 0) &&
     (InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2)),
     *(int *)((int)this + 0x9c) == 0)) {
    uVar4 = (**(code **)(**(int **)((int)this + 0x98) + 0x10))("g_fLodMul");
    *(undefined4 *)((int)this + 0x9c) = uVar4;
  }
  return;
}

