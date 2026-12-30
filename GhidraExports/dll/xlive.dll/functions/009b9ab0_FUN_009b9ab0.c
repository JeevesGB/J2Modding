// FUN_009b9ab0 at 009b9ab0

void __thiscall FUN_009b9ab0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if ((uVar1 < param_2) || (uVar1 = *(uint *)(param_1 + 0xc), param_2 < uVar1)) {
    *(uint *)(param_1 + 0x18) = uVar1;
  }
  else {
    *(uint *)(param_1 + 0x18) = param_2;
  }
  uVar1 = *(uint *)(param_1 + 0x18) >> 2;
  *(uint *)(param_1 + 0x1c) = uVar1;
  if (uVar1 < *(uint *)(param_1 + 0x14)) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x14);
  }
  return;
}

