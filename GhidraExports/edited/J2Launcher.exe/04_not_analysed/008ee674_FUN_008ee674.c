// FUN_008ee674 at 008ee674

uint FUN_008ee674(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 in_ZF;
  short in_FPUControlWord;
  
  __fload_withFB();
  if ((bool)in_ZF) {
    if (((param_2 & 0xfffff) != 0) || (param_1 != 0)) {
      uVar1 = FUN_008ef36c();
      goto LAB_008ee6fb;
    }
    param_1 = param_2 & 0x80000000;
    param_2 = 0;
joined_r0x008ee6ec:
    if (param_1 == 0) {
LAB_008ee69e:
      if (DAT_00a31124 != 0) {
        return param_2;
      }
      uVar1 = __math_exit();
      return uVar1;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      param_2 = FUN_008ef355();
    }
    if ((param_2 & 0x80000000) == 0) goto LAB_008ee69e;
    if (((param_2 & 0x7ff00000) == 0) && ((param_2 & 0xfffff) == 0)) goto joined_r0x008ee6ec;
  }
  uVar1 = 1;
LAB_008ee6fb:
  if (DAT_00a31124 != 0) {
    return uVar1;
  }
  uVar1 = __startOneArgErrorHandling();
  return uVar1;
}

