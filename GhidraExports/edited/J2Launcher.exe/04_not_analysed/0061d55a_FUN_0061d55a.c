// FUN_0061d55a at 0061d55a

void * FUN_0061d55a(uint param_1)

{
  void *_Memory;
  int iVar1;
  undefined1 local_8 [4];
  
  _Memory = operator_new(param_1);
  iVar1 = (*DAT_00cc7702)(_Memory,param_1,0x40,local_8);
  if (iVar1 == 0) {
    _free(_Memory);
    _Memory = (void *)0x0;
  }
  return _Memory;
}

