// FUN_00831f05 at 00831f05

void FUN_00831f05(char *param_1,void *param_2)

{
  size_t _Size;
  void *_Dst;
  
  _Size = _strlen(param_1);
  _memset(param_2,0,0x10);
  _Dst = operator_new(0x1f);
  _memset(_Dst,0x66,0x1e);
  *(undefined1 *)((int)_Dst + 0x1e) = 0;
  FID_conflict__memcpy(_Dst,param_1,_Size);
  FUN_004766db(param_2,_Dst);
  *(char *)((int)param_2 + 0xf) = (char)_Size;
  return;
}

