// FUN_009b413c at 009b413c

void __thiscall FUN_009b413c(int *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  *param_2 = 0xffffffff;
  param_1[1] = param_1[1] + -1;
  if (uVar1 < (uint)param_1[1]) {
    *(undefined4 *)(*param_1 + uVar1 * 4) = *(undefined4 *)(*param_1 + param_1[1] * 4);
    **(uint **)(*param_1 + uVar1 * 4) = uVar1;
    FUN_009b2c60(uVar1);
  }
  return;
}

