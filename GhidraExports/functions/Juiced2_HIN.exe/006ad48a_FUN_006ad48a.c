// FUN_006ad48a at 006ad48a

void * FUN_006ad48a(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  void *_Memory;
  undefined2 *puVar1;
  
  _Memory = _calloc(1,0x20);
  if (_Memory != (void *)0x0) {
    puVar1 = _calloc(1,0x10);
    if (puVar1 != (undefined2 *)0x0) {
      puVar1[1] = param_3;
      *(undefined4 *)(puVar1 + 2) = param_4;
      *puVar1 = 2;
      *(undefined4 *)((int)_Memory + 4) = 2;
      *(undefined4 *)((int)_Memory + 8) = param_1;
      *(undefined2 **)((int)_Memory + 0x18) = puVar1;
      *(undefined4 *)((int)_Memory + 0xc) = param_2;
      *(undefined4 *)((int)_Memory + 0x10) = 0x10;
      return _Memory;
    }
    _free(_Memory);
  }
  return (void *)0x0;
}

