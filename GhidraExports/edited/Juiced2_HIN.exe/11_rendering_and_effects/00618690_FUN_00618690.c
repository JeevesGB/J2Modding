// FUN_00618690 at 00618690

int * __thiscall FUN_00618690(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_0076bac8 != 0) {
    if (DAT_00781088 != 0) {
      iVar1 = *(int *)((int)this + 0x68);
      *param_1 = iVar1;
      if (iVar1 == 0) {
        return param_1;
      }
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
      return param_1;
    }
    DAT_00781088 = 1;
    piVar2 = *(int **)(*(int *)((int)this + 0x14) + 8);
    (**(code **)(*piVar2 + 0x88))
              (piVar2,*(undefined4 *)((int)this + 0x2c),0,*(undefined4 *)((int)this + 0x24),0,2);
  }
  iVar1 = *(int *)((int)this + 0x68);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
  }
  return param_1;
}

