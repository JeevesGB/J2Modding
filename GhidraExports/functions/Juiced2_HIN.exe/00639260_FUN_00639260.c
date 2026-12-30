// FUN_00639260 at 00639260

int * __thiscall FUN_00639260(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 8);
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(*piVar1 + 4) + 4 + (int)piVar1));
  }
  return param_1;
}

