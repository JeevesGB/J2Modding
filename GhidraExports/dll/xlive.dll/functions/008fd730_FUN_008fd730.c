// FUN_008fd730 at 008fd730

undefined4 __fastcall FUN_008fd730(char *param_1)

{
  if (((((byte)(*param_1 - 1U) < 0xfe) && (param_1[1] != -1)) && (param_1[2] != -1)) &&
     ((byte)(param_1[3] - 1U) < 0xfe)) {
    return 1;
  }
  return 0;
}

