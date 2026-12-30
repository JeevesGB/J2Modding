// FUN_005603d2 at 005603d2

void FUN_005603d2(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return;
}

