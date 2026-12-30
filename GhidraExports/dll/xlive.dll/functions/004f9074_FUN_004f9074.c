// FUN_004f9074 at 004f9074

undefined4 * __fastcall FUN_004f9074(undefined4 *param_1)

{
  if (*(char *)((int)param_1 + 0x13) != '\0') {
    if ((byte)(*(char *)((int)param_1 + 0x13) - 1U) < 2) {
      return (undefined4 *)*param_1;
    }
    param_1 = (undefined4 *)0x0;
  }
  return param_1;
}

