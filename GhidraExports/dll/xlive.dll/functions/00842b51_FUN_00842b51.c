// FUN_00842b51 at 00842b51

void __thiscall FUN_00842b51(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x180);
  *(undefined4 *)(param_1 + iVar1 * 0x18) = 0;
  *(undefined4 *)(param_1 + 4 + iVar1 * 0x18) = 0;
  iVar1 = param_1 + iVar1 * 0x18;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(param_1 + *(int *)(param_1 + 0x180) * 0x18) = param_2;
  *(undefined4 *)(param_1 + 4 + *(int *)(param_1 + 0x180) * 0x18) = param_3;
  return;
}

