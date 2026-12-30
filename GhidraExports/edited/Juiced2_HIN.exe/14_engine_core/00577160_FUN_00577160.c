// FUN_00577160 at 00577160

int * __thiscall FUN_00577160(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = (int *)FUN_005771e0((int)this);
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  *param_1 = iVar1;
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

