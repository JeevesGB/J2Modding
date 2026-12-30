// FUN_0086c27d at 0086c27d

uint FUN_0086c27d(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  void *_Dst;
  undefined4 local_c;
  size_t local_8;
  
  local_8 = 0;
  local_c = 0x4064000f;
  uVar1 = FUN_00548659(0,param_1,0,0,1,&local_c,&local_8,0,0);
  if (uVar1 == 0x7a) {
    if (local_8 != 0) {
      _Dst = malloc(local_8);
      if (_Dst != (void *)0x0) {
        memset(_Dst,0,local_8);
        uVar1 = FUN_00548659(0,param_1,0,0,1,&local_c,&local_8,_Dst,0);
        if (0 < (int)uVar1) {
          uVar1 = uVar1 & 0xffff | 0x80070000;
        }
        if ((-1 < (int)uVar1) &&
           (uVar1 = FID_conflict__StringCchCopyW_12
                              (param_2,param_3,*(undefined4 *)(*(int *)((int)_Dst + 4) + 0x24)),
           uVar1 == 0x8007007a)) {
          uVar1 = 0;
        }
        free(_Dst);
        return uVar1;
      }
      return 0x8007000e;
    }
  }
  else if ((int)uVar1 < 1) {
    return uVar1;
  }
  return uVar1 & 0xffff | 0x80070000;
}

