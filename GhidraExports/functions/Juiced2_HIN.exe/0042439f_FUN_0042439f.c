// FUN_0042439f at 0042439f

undefined4 __thiscall FUN_0042439f(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x10) >> 2;
  iVar3 = 0;
  if (0 < iVar1) {
    piVar2 = *(int **)((int)this + 0x10);
    do {
      if ((*(int *)(*piVar2 + 0x20) == param_1) && (*(int *)(*piVar2 + 0x1c) == param_2)) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}

