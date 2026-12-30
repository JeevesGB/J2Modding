// FUN_008f6cc2 at 008f6cc2

void __thiscall FUN_008f6cc2(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 * 0x80 + 0xa0 + param_1;
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x48);
  *(uint *)(param_3 + 0x24) = (uint)*(byte *)(iVar1 + 0x76) * 5;
  *(uint *)(param_3 + 0x28) = (uint)*(byte *)(iVar1 + 0x77) * 0x32;
  return;
}

