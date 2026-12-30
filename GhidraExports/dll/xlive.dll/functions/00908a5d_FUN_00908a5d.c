// FUN_00908a5d at 00908a5d

uint FUN_00908a5d(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if ((param_4 == 0) || ((int)param_3 < 0)) {
    if (param_1 < param_3) {
      uVar1 = __aulldiv(param_2,param_1,param_3,0);
      return uVar1;
    }
  }
  else if ((param_1 < param_3) || ((param_1 == param_3 && (param_2 < param_4)))) {
    uVar1 = 0;
    uVar2 = 0x80000000;
    do {
      param_1 = param_1 << 1 | param_2 >> 0x1f;
      param_2 = param_2 * 2;
      if ((param_3 <= param_1) && ((param_3 < param_1 || (param_4 <= param_2)))) {
        bVar3 = param_2 < param_4;
        param_2 = param_2 - param_4;
        param_1 = (param_1 - param_3) - (uint)bVar3;
        uVar1 = uVar1 | uVar2;
      }
      uVar2 = uVar2 >> 1;
    } while (uVar2 != 0);
    return uVar1;
  }
  return 0xffffffff;
}

