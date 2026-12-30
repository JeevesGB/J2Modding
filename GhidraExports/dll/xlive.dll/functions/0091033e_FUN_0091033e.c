// FUN_0091033e at 0091033e

void __thiscall FUN_0091033e(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_28 [32];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (-1 < param_2) {
    FID_conflict__StringCchCopyW_12(local_28,0x10,*(int *)(param_1 + 0x1c4) + 0x48);
    FUN_0090c94f(2,local_28);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1c4);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x1c4) = 0;
  FUN_0045228a();
  return;
}

