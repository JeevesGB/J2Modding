// FUN_006bd770 at 006bd770

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_006bd770(void *this,int param_1,undefined4 param_2)

{
  uint extraout_EAX;
  uint uVar1;
  uint extraout_EAX_00;
  bool bVar2;
  ushort in_FPUControlWord;
  ushort in_FPUStatusWord;
  unkbyte10 extraout_ST0;
  float10 fVar3;
  undefined4 unaff_retaddr;
  
  bVar2 = DAT_007e0504 == 0;
  if ((!bVar2) && (bVar2 = false, (MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f))
  {
    FUN_006c72a8((double)CONCAT44(param_2,param_1));
    return extraout_EAX;
  }
  uVar1 = __fload_withFB(this,(int)&param_1);
  if (bVar2) {
    if (((uVar1 & 0xfffff) == 0) && (param_1 == 0)) {
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_006c763c();
    }
    if (DAT_007976f4 == 0) {
      __startOneArgErrorHandling(&DAT_00765490,0x12,in_FPUControlWord,unaff_retaddr,param_1,param_2)
      ;
      return extraout_EAX_00;
    }
  }
  else {
    fVar3 = (float10)fcos(extraout_ST0);
    uVar1 = CONCAT22((short)(uVar1 >> 0x10),in_FPUStatusWord);
    if ((in_FPUStatusWord & 0x400) != 0) {
      do {
        fVar3 = fVar3 - (fVar3 / _DAT_006e318a) * _DAT_006e318a;
        uVar1 = CONCAT22((short)(uVar1 >> 0x10),in_FPUStatusWord);
      } while ((in_FPUStatusWord & 0x400) != 0);
      fcos(fVar3);
    }
    if (DAT_007976f4 == 0) {
      uVar1 = __math_exit(&DAT_00765490,0x12,unaff_retaddr,param_1,param_2);
      return uVar1;
    }
  }
  return uVar1;
}

