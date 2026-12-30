// FUN_008f6915 at 008f6915

void __thiscall FUN_008f6915(int param_1,int *param_2,undefined4 param_3,byte param_4,byte param_5)

{
  byte *pbVar1;
  LONG LVar2;
  
  pbVar1 = (byte *)*param_2;
  *pbVar1 = (byte)(((uint)param_2[2] >> 0x13 & 0x3c) + 0x14 >> 2) | 0x40;
  pbVar1[1] = *(byte *)(param_1 + 0xf8);
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  LVar2 = InterlockedIncrement((LONG *)(param_1 + 800));
  pbVar1[0xc] = 0;
  pbVar1[0xd] = 0;
  pbVar1[0xe] = 0;
  pbVar1[0xf] = 0;
  pbVar1[6] = 0;
  pbVar1[7] = 0;
  pbVar1[8] = param_4;
  *(short *)(pbVar1 + 4) = (short)CONCAT31((int3)LVar2,(char)((uint)LVar2 >> 8));
  pbVar1[9] = param_5;
  *(undefined4 *)(pbVar1 + 0x10) = param_3;
  return;
}

