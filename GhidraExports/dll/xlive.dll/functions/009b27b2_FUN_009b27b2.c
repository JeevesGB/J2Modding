// FUN_009b27b2 at 009b27b2

undefined4 __fastcall FUN_009b27b2(short *param_1)

{
  if (param_1[1] == *param_1) {
    return 0;
  }
  if ((char)param_1[4] == '\x01') {
    *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + 1;
    *(undefined1 *)(param_1 + 4) = 0x80;
  }
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) >> 1;
  param_1[1] = param_1[1] + 1;
  return 1;
}

