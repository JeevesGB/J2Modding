// FUN_0075f0e3 at 0075f0e3

void FUN_0075f0e3(void *param_1)

{
  void *_Memory;
  int iVar1;
  int iVar2;
  
  if (param_1 != (void *)0x0) {
    iVar1 = 0;
    if (0 < *(int *)((int)param_1 + 8)) {
      iVar2 = 0;
      do {
        _Memory = *(void **)(*(int *)((int)param_1 + 0xc) + 8 + iVar2);
        if (_Memory != (void *)0x0) {
          _free(_Memory);
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x14;
      } while (iVar1 < *(int *)((int)param_1 + 8));
    }
    if (*(void **)((int)param_1 + 0xc) != (void *)0x0) {
      _free(*(void **)((int)param_1 + 0xc));
    }
    _free(param_1);
  }
  return;
}

