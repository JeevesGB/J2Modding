// FUN_0082abd7 at 0082abd7

undefined4 FUN_0082abd7(int param_1)

{
  int *piVar1;
  int *piVar2;
  void *_Memory;
  
  piVar1 = *(int **)(param_1 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    _Memory = (void *)piVar2[4];
    if (_Memory != (void *)0x0) {
      FUN_0082a005();
      _free(_Memory);
    }
    FUN_00487b1d();
    piVar1 = *(int **)(param_1 + 4);
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

