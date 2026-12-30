// FUN_009b78b8 at 009b78b8

short __thiscall FUN_009b78b8(int param_1,ushort param_2,short param_3,int param_4)

{
  ushort *puVar1;
  short sVar2;
  
  *(undefined4 *)(param_1 + 0x44 + (uint)*(ushort *)(param_1 + 0x144) * 8) = 0;
  *(undefined2 *)(param_1 + 0x48 + (uint)*(ushort *)(param_1 + 0x144) * 8) =
       *(undefined2 *)(param_1 + 0x20);
  puVar1 = (ushort *)(param_1 + 0x4a + (uint)*(ushort *)(param_1 + 0x144) * 8);
  *puVar1 = *puVar1 ^ (*puVar1 ^ param_2) & 1;
  puVar1 = (ushort *)(param_1 + 0x4a + (uint)*(ushort *)(param_1 + 0x144) * 8);
  *puVar1 = *puVar1 ^ (param_3 * 2 ^ *puVar1) & 2;
  sVar2 = *(short *)(param_1 + 0x144);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + param_4;
  *(short *)(param_1 + 0x144) = sVar2 + 1;
  return sVar2;
}

