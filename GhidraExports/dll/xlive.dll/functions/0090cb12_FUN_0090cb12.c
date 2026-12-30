// FUN_0090cb12 at 0090cb12

void __thiscall FUN_0090cb12(int *param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  undefined1 *puVar1;
  void *_Dst;
  
  puVar1 = (undefined1 *)(**(code **)(*param_1 + 0xc))(param_2);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 6;
    if (*(int *)(puVar1 + 0xc) != 0) {
      FUN_005431b5(*(int *)(puVar1 + 0xc));
    }
    if (param_3 == (void *)0x0) {
      *(undefined4 *)(puVar1 + 0xc) = 0;
      param_4 = 0;
    }
    else {
      _Dst = (void *)FUN_00543191(param_4);
      *(void **)(puVar1 + 0xc) = _Dst;
      if (_Dst == (void *)0x0) {
        return;
      }
      memcpy(_Dst,param_3,param_4);
    }
    *(size_t *)(puVar1 + 8) = param_4;
    FUN_0090c898(param_2);
  }
  return;
}

