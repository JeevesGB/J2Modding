// FUN_004f9001 at 004f9001

undefined4 * __fastcall FUN_004f9001(undefined4 *param_1)

{
  if (*(char *)((int)param_1 + 0x23) != '\0') {
    if ((byte)(*(char *)((int)param_1 + 0x23) - 1U) < 2) {
      return (undefined4 *)*param_1;
    }
    param_1 = (undefined4 *)0x0;
  }
  return param_1;
}

