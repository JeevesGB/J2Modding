// FUN_009ad152 at 009ad152

undefined4 * __thiscall FUN_009ad152(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  FUN_009adca6(1);
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0048c564;
  FUN_009af0ef(0);
  FUN_009ad089();
  FUN_009ad09d();
  FUN_009ae8b5();
  param_1[5] = *(undefined4 *)(param_4 + 0xc);
  param_1[1] = *(int *)(param_4 + 0x10) + 0x10;
  param_1[3] = *(undefined4 *)(param_4 + 4);
  param_1[4] = *(undefined4 *)(param_4 + 8);
  param_1[6] = param_4;
  *(undefined4 **)(param_4 + 0x38) = param_1;
  FUN_009af0ef(param_1);
  FUN_009aebfd(param_1,0);
  FUN_009aebd9(param_1,0);
  param_1[0x16b] = 0xffffffff;
  param_1[0x175] = param_1[0x175] & 0xffff8000 | param_3 & 1;
  param_1[0x16a] = 0;
  param_1[0x16c] = 0;
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  param_1[0x16f] = 0;
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x174] = 10;
  FUN_009add72(param_1 + 0x246,param_2 + -0x918);
  param_1[0x240] = 0;
  param_1[0x241] = 0;
  param_1[0x242] = 0;
  param_1[0x243] = 0;
  param_1[0x244] = 0;
  param_1[0x245] = 0;
  return param_1;
}

