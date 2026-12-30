// FUN_00543060 at 00543060

undefined4 __fastcall FUN_00543060(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x34);
  if (*(uint *)(param_1 + 0x30) < DAT_007698c0) {
    if (uVar1 < DAT_007698c0) {
      uVar2 = (uint)(*(uint *)(param_1 + 0x30) < uVar1);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  if (*(int *)(uVar2 * 0x10 + 0x10 + param_1) == 0) {
    return 0;
  }
  if (DAT_007698c0 <= *(uint *)(param_1 + 0x30)) {
    return *(undefined4 *)(param_1 + 0x20);
  }
  if (DAT_007698c0 <= uVar1) {
    return *(undefined4 *)(param_1 + 0x10);
  }
  return *(undefined4 *)((uint)(*(uint *)(param_1 + 0x30) < uVar1) * 0x10 + 0x10 + param_1);
}

