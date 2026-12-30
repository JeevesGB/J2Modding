// FUN_00541a5e at 00541a5e

int FUN_00541a5e(int param_1,int param_2,void *param_3,size_t param_4,size_t *param_5)

{
  size_t _Size;
  size_t _Size_00;
  void *_Memory;
  int iVar1;
  undefined4 local_8;
  
  _Size_00 = param_4;
  _Size = param_4 + 0x20f;
  local_8 = 4;
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = 2;
  }
  else {
    _Memory = _malloc(_Size);
    if (_Memory == (void *)0x0) {
      iVar1 = 1;
    }
    else {
      FUN_005d8620(_Memory,param_1);
      FUN_005d8620((int)_Memory + 0x104,param_2);
      *(size_t *)((int)_Memory + 0x208) = _Size_00;
      FID_conflict__memcpy((void *)((int)_Memory + 0x20c),param_3,_Size_00);
      _memset(&param_4,0,4);
      iVar1 = FUN_005414e0(6,_Memory,_Size,&param_4,&local_8);
      if ((iVar1 == 0) && (param_5 != (size_t *)0x0)) {
        *param_5 = param_4;
      }
      _free(_Memory);
    }
  }
  return iVar1;
}

