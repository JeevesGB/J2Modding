// FUN_0057b0a3 at 0057b0a3

void FUN_0057b0a3(undefined4 param_1,void *param_2)

{
  void *_Dst;
  undefined4 local_8;
  
  _Dst = param_2;
  _memset(param_2,0,8);
  param_2 = (void *)FUN_0046f6a2(param_1,0xa0,0xf6b1e4a);
  FID_conflict__memcpy(_Dst,&param_2,4);
  local_8 = FUN_0046f6a2(param_1,0xa0,param_2);
  FID_conflict__memcpy((void *)((int)_Dst + 4),&local_8,4);
  return;
}

