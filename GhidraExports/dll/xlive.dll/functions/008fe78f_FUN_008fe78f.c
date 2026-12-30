// FUN_008fe78f at 008fe78f

void __thiscall FUN_008fe78f(int param_1,int *param_2)

{
  uint uVar1;
  
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  uVar1 = (uint)param_2[2] >> 0x14 & 1;
  FUN_008f043e(*(undefined4 *)(param_1 + 8),(uint)param_2[2] >> 0x1b & 1,
               *param_2 + uVar1 * -8 + -0xe,*(ushort *)(param_2 + 1) + 0xe + uVar1 * 8,param_2);
  return;
}

