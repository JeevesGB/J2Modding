// FUN_0092bc98 at 0092bc98

int FUN_0092bc98(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  void *_Dst;
  int iVar1;
  
  *param_2 = 0;
  _Dst = (void *)FUN_00936e15(0x50);
  if (_Dst == (void *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    memset(_Dst,0,0x50);
    iVar1 = FUN_00928b98(param_1,_Dst,param_3,param_4);
    if (iVar1 < 0) {
      FUN_00928ae9(_Dst);
      _Dst = (void *)0x0;
    }
    *param_2 = _Dst;
  }
  return iVar1;
}

