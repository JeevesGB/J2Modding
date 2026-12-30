// FUN_00912341 at 00912341

int __thiscall FUN_00912341(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  FUN_00910ba2();
  uVar3 = 0;
  if ((param_4 & 4) != 0) {
    uVar3 = 4;
  }
  if ((param_4 & 8) != 0) {
    uVar3 = uVar3 | 2;
  }
  if ((param_4 & 0x10) != 0) {
    uVar3 = uVar3 | 8;
  }
  fVar1 = (float)(int)param_3;
  if ((int)param_3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  iVar2 = FUN_0091c00e(param_2,fVar1,uVar3,0,param_1 + 1);
  if (iVar2 < 0) {
    if (param_2 != 0) {
      iVar2 = FUN_0091c00e(0,fVar1,uVar3,0,param_1 + 1);
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  *param_1 = param_4 | 1;
  param_1[4] = param_3;
  if ((param_4 & 0x40) != 0) {
    param_1[2] = param_2;
  }
  return 0;
}

