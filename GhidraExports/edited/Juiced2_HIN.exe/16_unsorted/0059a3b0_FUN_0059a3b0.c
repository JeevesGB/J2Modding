// FUN_0059a3b0 at 0059a3b0

void __fastcall FUN_0059a3b0(int param_1)

{
  *(undefined ***)(param_1 + -0x118) = CJETMovie_dx9::vftable;
  *(undefined ***)(param_1 + -0x114 + *(int *)(*(int *)(param_1 + -0x114) + 4)) =
       CJETMovie_dx9::vftable;
  *(int *)(param_1 + -0x118 + *(int *)(*(int *)(param_1 + -0x114) + 4)) =
       *(int *)(*(int *)(param_1 + -0x114) + 4) + -0x114;
  DAT_007a0c84 = 0;
  (**(code **)(*(int *)(param_1 + -0x118) + 0x3c))();
  _BinkClose_4(*(undefined4 *)(param_1 + -0xc4));
  *(undefined4 *)(param_1 + -0xc4) = 0;
  *(undefined4 *)(param_1 + -8) = 1;
  FUN_0040c61c((int *)(param_1 + -0xc));
  FUN_0040c61c((int *)(param_1 + -0x10));
  FUN_0040c61c((int *)(param_1 + -0x14));
  FUN_0059b580(param_1 + -0x10);
  return;
}

