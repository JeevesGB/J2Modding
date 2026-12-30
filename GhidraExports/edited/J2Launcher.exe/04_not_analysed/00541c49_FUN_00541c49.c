// FUN_00541c49 at 00541c49

int FUN_00541c49(undefined4 param_1,int param_2,int param_3,void *param_4,size_t param_5,
                size_t *param_6)

{
  size_t _Size;
  size_t _Size_00;
  undefined4 *_Memory;
  int iVar1;
  undefined4 local_8;
  
  _Size_00 = param_5;
  _Size = param_5 + 0x213;
  local_8 = 4;
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar1 = 2;
  }
  else {
    _Memory = _malloc(_Size);
    if (_Memory == (undefined4 *)0x0) {
      iVar1 = 1;
    }
    else {
      *_Memory = param_1;
      FUN_005d8620(_Memory + 1,param_2);
      FUN_005d8620(_Memory + 0x42,param_3);
      _Memory[0x83] = _Size_00;
      FID_conflict__memcpy(_Memory + 0x84,param_4,_Size_00);
      _memset(&param_5,0,4);
      iVar1 = FUN_005414e0(9,_Memory,_Size,&param_5,&local_8);
      if ((iVar1 == 0) && (param_6 != (size_t *)0x0)) {
        *param_6 = param_5;
      }
      _free(_Memory);
    }
  }
  return iVar1;
}

