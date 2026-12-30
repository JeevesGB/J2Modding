// FUN_0082fa94 at 0082fa94

void __fastcall FUN_0082fa94(undefined4 *param_1)

{
  void *_Memory;
  
  _Memory = (void *)*param_1;
  if (*(int *)((int)_Memory + 0xc) != 0) {
    *(int *)((int)_Memory + 0xc) = *(int *)((int)_Memory + 0xc) + -1;
    return;
  }
  if (_Memory != (void *)0x0) {
    thunk_FUN_0082f3b1();
    _free(_Memory);
  }
  return;
}

