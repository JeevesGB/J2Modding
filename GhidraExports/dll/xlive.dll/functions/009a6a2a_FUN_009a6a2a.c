// FUN_009a6a2a at 009a6a2a

void FUN_009a6a2a(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  
  for (; param_3 != 0; param_3 = param_3 + -1) {
    uVar1 = *param_1;
    *param_2 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

