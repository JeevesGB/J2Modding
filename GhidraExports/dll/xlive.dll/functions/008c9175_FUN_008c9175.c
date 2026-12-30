// FUN_008c9175 at 008c9175

void __thiscall FUN_008c9175(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  param_2[2] = *(undefined4 *)(param_1 + 0x1e8);
  param_2[3] = *(undefined4 *)(param_1 + 0x1ec);
  param_2[8] = *(undefined4 *)(param_1 + 0x238);
  FID_conflict__StringCchCopyA_12(param_2 + 4,0x10,param_1 + 0x1f0);
  return;
}

