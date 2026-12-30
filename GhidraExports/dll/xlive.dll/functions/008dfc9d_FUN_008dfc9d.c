// FUN_008dfc9d at 008dfc9d

void FUN_008dfc9d(int param_1,ushort param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  
  for (puVar2 = (ushort *)(param_1 + 0xe); *puVar2 != 0xffff;
      puVar2 = (ushort *)((uint)*puVar2 * 0x10 + 0x42 + param_1)) {
  }
  iVar1 = (uint)param_2 * 0x10 + param_1;
  *(char *)((param_2 + 4) * 0x10 + param_1) = (char)param_3;
  *(undefined2 *)(iVar1 + 0x42) = 0xffff;
  *(bool *)(iVar1 + 0x41) = param_3 == 0;
  *puVar2 = param_2;
  *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
  return;
}

