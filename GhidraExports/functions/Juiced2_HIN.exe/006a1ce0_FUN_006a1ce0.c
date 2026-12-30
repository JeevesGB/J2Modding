// FUN_006a1ce0 at 006a1ce0

void __thiscall FUN_006a1ce0(void *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = *(int *)((int)this + 0x68) - *(int *)((int)this + 100);
  iVar2 = iVar5 >> 0x1f;
  iVar4 = 0;
  uVar6 = 0;
  if (iVar5 / 0x1c + iVar2 == iVar2) {
    return;
  }
  piVar3 = *(int **)((int)this + 100);
  do {
    if (*piVar3 != 0) {
      if (iVar4 == param_1) {
        piVar1 = (int *)(*(int *)(*(int *)(*piVar3 + 4) + 4) + 4 + *piVar3);
        uVar6 = InterlockedDecrement(piVar1 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
        *piVar3 = param_2;
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
        return;
      }
      iVar4 = iVar4 + 1;
    }
    uVar6 = uVar6 + 1;
    piVar3 = piVar3 + 7;
  } while (uVar6 < (uint)((*(int *)((int)this + 0x68) - *(int *)((int)this + 100)) / 0x1c));
  return;
}

