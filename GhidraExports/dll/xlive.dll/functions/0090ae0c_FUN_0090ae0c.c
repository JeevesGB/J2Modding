// FUN_0090ae0c at 0090ae0c

void FUN_0090ae0c(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 != 0) {
    param_2 = param_2 - (int)param_1;
    do {
      uVar1 = *(uint *)((int)param_1 + param_2);
      *param_1 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      param_1 = param_1 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

