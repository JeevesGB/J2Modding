// FUN_0044ac74 at 0044ac74

int __fastcall FUN_0044ac74(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)(*(uint *)(param_1 + 0x20) < *(uint *)(param_1 + 0x24));
  if (*(uint *)(param_1 + 0x20 + uVar1 * 4) < DAT_007698c0) {
    uVar1 = 1 - uVar1;
    *(uint *)(param_1 + 0x20 + uVar1 * 4) = DAT_007698c0;
  }
  return uVar1 * 0x10 + param_1;
}

