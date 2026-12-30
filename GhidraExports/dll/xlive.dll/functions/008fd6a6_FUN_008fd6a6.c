// FUN_008fd6a6 at 008fd6a6

int FUN_008fd6a6(int param_1,uint param_2)

{
  uint uVar1;
  
  param_1 = (param_2 - param_1 & 0xffffffe0) + param_1;
  for (uVar1 = param_1 - 0x21; (param_2 & 0xffffff80) <= (uVar1 & 0xffffff80); uVar1 = uVar1 - 0x20)
  {
    param_1 = param_1 + -0x20;
  }
  return param_1 + -0x20;
}

