// FUN_00868bc8 at 00868bc8

undefined4 FUN_00868bc8(undefined4 param_1,size_t param_2,void *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  void *_Dst;
  undefined4 local_8;
  
  local_8 = 0;
  puVar1 = (undefined4 *)FUN_0086886f(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    local_8 = 0xc000009a;
  }
  else {
    _Dst = (void *)FUN_0086886f(param_2);
    if (_Dst == (void *)0x0) {
      local_8 = 0xc000009a;
    }
    else {
      memcpy(_Dst,param_3,param_2);
      puVar1[1] = 0xcd;
      puVar1[2] = param_2;
      puVar1[3] = _Dst;
      *puVar1 = *param_4;
      *param_4 = puVar1;
    }
  }
  return local_8;
}

