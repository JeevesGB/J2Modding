// FUN_0057b2c6 at 0057b2c6

size_t FUN_0057b2c6(char *param_1,undefined4 param_2,void *param_3,char param_4)

{
  int iVar1;
  size_t _Size;
  undefined1 *_Src;
  undefined1 local_80c [8];
  undefined1 local_804 [2048];
  
  iVar1 = _toupper((int)*param_1);
  *param_1 = (char)iVar1;
  _Size = FUN_0057cdb0(param_1,param_2,local_80c);
  if ((int)_Size < 0) {
    return _Size;
  }
  if (param_4 == '\x01') {
    _Size = 8;
  }
  else if (param_4 == '\x02') {
    _Size = _Size - 8;
    _Src = local_804;
    goto LAB_0057b306;
  }
  _Src = local_80c;
LAB_0057b306:
  FID_conflict__memcpy(param_3,_Src,_Size);
  return _Size;
}

