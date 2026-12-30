// FUN_006d4fef at 006d4fef

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_006d4fef(void *this,int param_1,undefined4 param_2)

{
  uint uVar1;
  uint extraout_EAX;
  undefined1 in_ZF;
  ushort in_FPUControlWord;
  ushort in_FPUStatusWord;
  unkbyte10 extraout_ST0;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  uVar1 = __fload_withFB(this,(int)&param_1);
  if ((bool)in_ZF) {
    if (((uVar1 & 0xfffff) == 0) && (param_1 == 0)) {
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_006c763c();
    }
    if (DAT_007976f4 == 0) {
      __startOneArgErrorHandling
                (&PTR_PTR_007969c0,0x20,in_FPUControlWord,unaff_retaddr,param_1,param_2);
      return extraout_EAX;
    }
  }
  else {
    fptan(extraout_ST0);
    fVar2 = (float10)1;
    uVar1 = CONCAT22((short)(uVar1 >> 0x10),in_FPUStatusWord);
    if ((in_FPUStatusWord & 0x400) != 0) {
      do {
        fVar2 = fVar2 - (fVar2 / _DAT_006e318a) * _DAT_006e318a;
        uVar1 = CONCAT22((short)(uVar1 >> 0x10),in_FPUStatusWord);
      } while ((in_FPUStatusWord & 0x400) != 0);
      fptan(fVar2);
    }
    if (DAT_007976f4 == 0) {
      uVar1 = __math_exit(&PTR_PTR_007969c0,0x20,unaff_retaddr,param_1,param_2);
      return uVar1;
    }
  }
  return uVar1;
}

