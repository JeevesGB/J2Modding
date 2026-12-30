// FUN_008c7a75 at 008c7a75

undefined4 __thiscall FUN_008c7a75(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_2 + 0x18) == 0) {
    uVar1 = **(uint **)(param_2 + 0x1c);
    *(uint *)(param_1 + 8) =
         uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  }
  return 0;
}

