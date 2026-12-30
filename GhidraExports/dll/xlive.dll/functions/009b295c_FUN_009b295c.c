// FUN_009b295c at 009b295c

void __thiscall FUN_009b295c(int *param_1,uint param_2)

{
  *(uint *)(*param_1 + (param_2 & 0xffffff) * 4) = (param_2 >> 0x18) + 1 & 0x7f;
  return;
}

