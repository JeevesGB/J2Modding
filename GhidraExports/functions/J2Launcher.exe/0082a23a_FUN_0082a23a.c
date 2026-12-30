// FUN_0082a23a at 0082a23a

void __fastcall FUN_0082a23a(int param_1)

{
  int *piVar1;
  int *_Memory;
  
  piVar1 = *(int **)(param_1 + 4);
  _Memory = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if (_Memory != *(int **)(param_1 + 4)) {
    do {
      piVar1 = (int *)*_Memory;
      _free(_Memory);
      _Memory = piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 4));
  }
  return;
}

