// FUN_0088a59a at 0088a59a

undefined4 __thiscall FUN_0088a59a(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x2ee8);
  if (0x7c < uVar1) {
    uVar1 = 0x7d;
  }
  *(uint *)(param_2 + 4) = uVar1;
  *param_3 = 1;
  return 0;
}

