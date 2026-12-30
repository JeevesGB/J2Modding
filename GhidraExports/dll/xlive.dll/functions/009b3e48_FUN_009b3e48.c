// FUN_009b3e48 at 009b3e48

void __thiscall FUN_009b3e48(int param_1,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  
  pbVar1 = (byte *)(param_1 + 0x360);
  *pbVar1 = *pbVar1 & 4;
  *(undefined4 *)(param_1 + 0x14) = 2;
  *(undefined1 *)(param_1 + 0x361) = 4;
  FUN_009b29df();
  *pbVar1 = *pbVar1 | 4;
  puVar2 = (uint *)(param_1 + 0x364);
  *puVar2 = *puVar2 ^ (param_2 * 2 ^ *puVar2) & 2;
  return;
}

