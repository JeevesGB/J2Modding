// FUN_0084bc58 at 0084bc58

uint __fastcall FUN_0084bc58(int *param_1)

{
  uint uVar1;
  
  (**(code **)(*param_1 + 0xc))();
  uVar1 = FUN_0084b2e0(param_1[0x6b],param_1[0x6a],param_1[0x4c],
                       *(undefined4 *)(param_1[0x56] + 0xc),*(undefined4 *)(param_1[0x56] + 4),
                       param_1 + 3,param_1[0x7a]);
  return uVar1 & (-1 < (int)uVar1) - 1;
}

