// FUN_00552e00 at 00552e00

undefined4 __fastcall FUN_00552e00(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar1 = FUN_0056a1a0("MSG_MENU",0);
  *(int *)(param_1 + 0x10) = iVar1;
  *(uint *)(iVar1 + 0x154) = *(uint *)(iVar1 + 0x154) | 0x10000;
  iVar1 = FUN_0056a1a0("MSG_MENU_PROMPT",0);
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x154) = *(uint *)(iVar1 + 0x154) | 0x10000;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00555530((uint)(iVar1 != 0));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00555530((uint)(iVar1 != 0));
  }
  *(undefined4 *)(param_1 + 0x1c) = 99;
  return 1;
}

