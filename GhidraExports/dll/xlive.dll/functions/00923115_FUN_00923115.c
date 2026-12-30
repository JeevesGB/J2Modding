// FUN_00923115 at 00923115

undefined4 __thiscall FUN_00923115(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x248) = *param_2;
  uVar1 = param_2[1];
  *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) | 0x80;
  *(undefined4 *)(param_1 + 0x24c) = uVar1;
  return 0;
}

