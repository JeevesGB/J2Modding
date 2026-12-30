// FUN_006a1bd0 at 006a1bd0

undefined4 __thiscall FUN_006a1bd0(void *this,int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)((int)this + 0x68) - *(int *)((int)this + 100);
  iVar1 = iVar4 >> 0x1f;
  iVar3 = 0;
  uVar5 = 0;
  if (iVar4 / 0x1c + iVar1 != iVar1) {
    piVar2 = *(int **)((int)this + 100);
    do {
      if (*piVar2 != 0) {
        if (iVar3 == param_1) {
          *param_2 = *piVar2;
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(*piVar2 + 4) + 4) + 8 + *piVar2));
          return 1;
        }
        iVar3 = iVar3 + 1;
      }
      uVar5 = uVar5 + 1;
      piVar2 = piVar2 + 7;
    } while (uVar5 < (uint)((*(int *)((int)this + 0x68) - *(int *)((int)this + 100)) / 0x1c));
  }
  return 0;
}

