// FUN_009ceaa0 at 009ceaa0

void __fastcall FUN_009ceaa0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 *local_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined2 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *param_1 = &PTR_FUN_004c8d74;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  FUN_009ce0a4();
  FUN_009cddfb();
  FUN_009cddfb();
  FUN_009cdf2c();
  FUN_009ce02d();
  local_1c = &LAB_006d006d;
  puStack_18 = &DAT_0064002f;
  uStack_14 = 0x2f0064;
  puStack_10 = &DAT_00790079;
  uStack_c = 0;
  uVar1 = FUN_00543191(0x12);
  param_1[4] = uVar1;
  FID_conflict__StringCchCopyW_12(uVar1,9,&local_1c);
  FUN_0045228a();
  return;
}

