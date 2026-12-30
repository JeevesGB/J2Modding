// FUN_008eaee9 at 008eaee9

undefined4 __thiscall FUN_008eaee9(int param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  *param_2 = *(undefined4 *)(param_1 + 0x1f50);
  uVar1 = *(uint *)(param_1 + 0x1f54);
  uVar2 = uVar1;
  if (0x400 < uVar1) {
    uVar2 = 0x400;
  }
  *(int *)(param_1 + 0x1f50) = *(int *)(param_1 + 0x1f50) + uVar2;
  *(uint *)(param_1 + 0x1f54) = uVar1 - uVar2;
  *param_3 = uVar2;
  return 0;
}

