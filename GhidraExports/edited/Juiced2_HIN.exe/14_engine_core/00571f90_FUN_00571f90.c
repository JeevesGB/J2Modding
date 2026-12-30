// FUN_00571f90 at 00571f90

int __thiscall FUN_00571f90(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x14);
  iVar2 = (iVar1 + -1 + param_2 & ~(param_2 - 1U)) - iVar1;
  if (*(uint *)((int)this + 0x1c) < (uint)(iVar2 + param_1)) {
    return 0;
  }
  *(uint *)((int)this + 0x1c) = (*(uint *)((int)this + 0x1c) - iVar2) - param_1;
  *(int *)((int)this + 0x14) = iVar1 + iVar2 + param_1;
  return iVar1 + iVar2;
}

