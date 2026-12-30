// FUN_00422876 at 00422876

undefined4 __fastcall FUN_00422876(int param_1)

{
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  if ((*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x18)) &&
     (*(uint *)(param_1 + 0x7c) == *(uint *)(param_1 + 0x80))) {
    return 0;
  }
  if (0xef < *(uint *)(param_1 + 0x7c)) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  return 1;
}

