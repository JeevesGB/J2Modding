// FUN_00883d1c at 00883d1c

undefined4 __thiscall FUN_00883d1c(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  if (0x31 < uVar1) {
    uVar1 = 0x32;
  }
  *(uint *)(param_2 + 4) = uVar1;
  *param_3 = 1;
  return 0;
}

