// FUN_009ac20e at 009ac20e

undefined4 __thiscall FUN_009ac20e(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 & 0xffffffe7) == 0) {
    if ((param_2 & 8) != 0) {
      *(uint *)(param_1 + 0x5d4) = *(uint *)(param_1 + 0x5d4) | 8;
    }
    if ((param_2 & 0x10) != 0) {
      *(uint *)(param_1 + 0x5d4) = *(uint *)(param_1 + 0x5d4) | 0x20;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0x57;
  }
  return uVar1;
}

