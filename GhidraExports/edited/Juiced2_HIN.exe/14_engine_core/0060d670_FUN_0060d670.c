// FUN_0060d670 at 0060d670

int * __thiscall FUN_0060d670(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + -0xc);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  return param_1;
}

