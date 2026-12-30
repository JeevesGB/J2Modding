// FUN_0082c67e at 0082c67e

undefined4 __fastcall FUN_0082c67e(int param_1)

{
  void *_Memory;
  int *piVar1;
  
  piVar1 = (int *)**(int **)(param_1 + 8);
  if (piVar1 != *(int **)(param_1 + 8)) {
    do {
      _Memory = (void *)piVar1[2];
      FUN_0082abd7(_Memory);
      if (_Memory != (void *)0x0) {
        FUN_0082c19a();
        _free(_Memory);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 8));
  }
  return 1;
}

