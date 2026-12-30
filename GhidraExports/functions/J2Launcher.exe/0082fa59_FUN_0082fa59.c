// FUN_0082fa59 at 0082fa59

int * __thiscall FUN_0082fa59(int *param_1,int *param_2)

{
  int *piVar1;
  void *_Memory;
  int iVar2;
  
  _Memory = (void *)*param_1;
  if (*(int *)((int)_Memory + 0xc) == 0) {
    if (_Memory != (void *)0x0) {
      thunk_FUN_0082f3b1();
      _free(_Memory);
    }
  }
  else {
    *(int *)((int)_Memory + 0xc) = *(int *)((int)_Memory + 0xc) + -1;
  }
  iVar2 = *param_2;
  *param_1 = iVar2;
  piVar1 = (int *)(iVar2 + 0xc);
  *piVar1 = *piVar1 + 1;
  param_1[1] = param_2[1];
  return param_1;
}

