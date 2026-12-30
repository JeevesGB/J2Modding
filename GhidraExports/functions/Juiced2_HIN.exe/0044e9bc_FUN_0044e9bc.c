// FUN_0044e9bc at 0044e9bc

void __thiscall FUN_0044e9bc(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_0044ea09(param_1);
  if (iVar2 == 0) {
    iVar2 = *(int *)((int)this + 0xc);
    if (*(int *)((int)this + 8) == *(int *)((int)this + 4) + iVar2 * 4) {
      uVar3 = ((uint)(iVar2 * 3) >> 1) + 1;
      if (iVar2 == 0) {
        uVar3 = 1;
      }
      FUN_00454990(uVar3);
    }
    piVar1 = *(int **)((int)this + 8);
    *(int **)((int)this + 8) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
    }
  }
  return;
}

