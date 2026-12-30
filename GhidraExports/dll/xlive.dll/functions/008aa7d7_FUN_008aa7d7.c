// FUN_008aa7d7 at 008aa7d7

void __fastcall FUN_008aa7d7(int param_1)

{
  undefined1 local_14 [12];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 0x2e0) = *(undefined4 *)(*(int *)(param_1 + 0x268) + 0x28);
  (**(code **)(**(int **)(param_1 + 0x2c0) + 0x10))(*(int *)(param_1 + 0x268));
  FUN_004d9674(local_14,5,&DAT_0043831c,*(undefined4 *)(param_1 + 0x2e0));
  FUN_008aa4c5();
  FUN_0045228a();
  return;
}

