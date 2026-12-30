// FUN_0060cfb0 at 0060cfb0

int * __thiscall FUN_0060cfb0(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + -8);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  return param_1;
}

