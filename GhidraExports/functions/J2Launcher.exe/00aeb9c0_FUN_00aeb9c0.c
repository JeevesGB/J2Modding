// FUN_00aeb9c0 at 00aeb9c0

undefined4 __thiscall FUN_00aeb9c0(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  void *_Memory;
  void *pvVar2;
  
  uVar1 = param_3;
  _Memory = operator_new(param_3);
  if (_Memory != (void *)0x0) {
    if (*(void **)(param_1 + 0x224) != (void *)0x0) {
      _free(*(void **)(param_1 + 0x224));
    }
    pvVar2 = operator_new(uVar1 * 2 + 10);
    *(void **)(param_1 + 0x224) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      param_3 = CONCAT13(0x60,(undefined3)param_3);
      FUN_00af6c64(_Memory,param_2,uVar1);
      FUN_00af4459(_Memory,uVar1,(int)&param_3 + 3,1,_Memory);
      FUN_00af24d0(_Memory,uVar1,*(undefined4 *)(param_1 + 0x224));
      return *(undefined4 *)(param_1 + 0x224);
    }
    _free(_Memory);
  }
  return 0;
}

