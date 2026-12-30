// FUN_0085db61 at 0085db61

uint __thiscall FUN_0085db61(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  uVar1 = FUN_0085d959();
  return uVar1 & (-1 < (int)uVar1) - 1;
}

