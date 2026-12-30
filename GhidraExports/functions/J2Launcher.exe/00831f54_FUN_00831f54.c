// FUN_00831f54 at 00831f54

void FUN_00831f54(int param_1,void *param_2)

{
  void *_Dst;
  size_t _Size;
  
  _Size = (size_t)*(byte *)(param_1 + 0xf);
  if (0x1e < _Size) {
    _Size = 0x1c;
  }
  _memset(param_2,0,0x1f);
  _Dst = operator_new(0x1e);
  _memset(_Dst,0,0x1e);
  FUN_00476741(_Dst,param_1,0xf);
  FID_conflict__memcpy(param_2,_Dst,_Size);
  return;
}

