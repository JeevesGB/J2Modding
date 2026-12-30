// FUN_00958312 at 00958312

undefined4 __thiscall FUN_00958312(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_009582e5(param_2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x84),param_1 + 0xc)
    ;
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return 0;
}

