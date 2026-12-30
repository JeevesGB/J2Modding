// FUN_009cb46d at 009cb46d

void __thiscall FUN_009cb46d(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_54 [76];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_009c9ed2(param_2,local_54,0x25);
  if (-1 < iVar1) {
    FUN_004e9838(*(undefined4 *)(param_1 + 0x1000),*(undefined4 *)(param_1 + 0x1004),
                 (undefined4 *)(param_1 + 0x1000),(undefined4 *)(param_1 + 0x1004),0,
                 L",MediaIds=%ls",local_54);
  }
  FUN_0045228a();
  return;
}

