// FUN_007975b9 at 007975b9

undefined4 FUN_007975b9(undefined4 *param_1,void *param_2,uint param_3,uint *param_4)

{
  void *_Src;
  uint _Size;
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x57;
  }
  else {
    _Src = (void *)*param_1;
    _Size = param_1[1];
    if (_Size < param_3) {
      *param_4 = _Size;
      FID_conflict__memcpy(param_2,_Src,_Size);
      _memset(_Src,0,*param_4);
      param_1[1] = 0;
    }
    else {
      *param_4 = param_3;
      FID_conflict__memcpy(param_2,_Src,param_3);
      FUN_005d7900(_Src,*param_4 + (int)_Src,_Size - *param_4);
      param_1[1] = param_1[1] - *param_4;
    }
    uVar1 = 0;
  }
  return uVar1;
}

