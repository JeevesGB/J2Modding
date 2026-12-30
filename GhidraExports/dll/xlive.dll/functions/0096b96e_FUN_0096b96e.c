// FUN_0096b96e at 0096b96e

void FUN_0096b96e(undefined4 param_1,uint param_2)

{
  param_2 = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 | param_2 << 0x18;
  FUN_0096b8f5(param_1,&param_2,4);
  return;
}

