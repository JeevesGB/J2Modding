// FUN_008f61d9 at 008f61d9

void __thiscall FUN_008f61d9(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  param_1 = param_2 * 0x80 + 0xa0 + param_1;
  uVar2 = *(ushort *)(param_3 + 4) + 0xe + (*(uint *)(param_3 + 8) >> 0x14 & 1) * 8;
  puVar1 = (uint *)(param_1 + 8);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + uVar2;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,uVar2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}

