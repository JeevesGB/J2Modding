// FUN_009026aa at 009026aa

ushort __thiscall FUN_009026aa(int param_1,int param_2)

{
  ushort uVar1;
  
  FUN_008f0cd4(param_1);
  if (param_2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x328) >> 3 & 1;
  }
  else {
    *(ushort *)(param_1 + 0x328) = *(ushort *)(param_1 + 0x328) & 0xfff7;
    *(undefined4 *)(param_2 + 0x160) = 0;
    *(undefined4 *)(param_2 + 0x164) = 0;
    uVar1 = 1;
  }
  FUN_008f15a5();
  return uVar1;
}

