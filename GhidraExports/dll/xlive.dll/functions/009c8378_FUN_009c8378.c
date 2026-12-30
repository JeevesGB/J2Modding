// FUN_009c8378 at 009c8378

undefined4 __thiscall FUN_009c8378(int param_1,undefined4 param_2,undefined4 *param_3)

{
  if (*(char *)(param_1 + 0x20) != '\0') {
    *param_3 = 1;
    *(undefined1 *)(param_1 + 0x20) = 0;
    FUN_009c8294();
  }
  return 0;
}

