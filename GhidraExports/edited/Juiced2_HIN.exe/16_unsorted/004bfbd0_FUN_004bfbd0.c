// FUN_004bfbd0 at 004bfbd0

int * __thiscall FUN_004bfbd0(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  return param_1;
}

