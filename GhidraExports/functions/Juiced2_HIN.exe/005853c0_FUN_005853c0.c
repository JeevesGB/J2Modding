// FUN_005853c0 at 005853c0

void __fastcall FUN_005853c0(undefined2 *param_1,undefined2 *param_2,undefined4 param_3)

{
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = (short)param_3;
  }
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = (short)((uint)param_3 >> 0x10);
  }
  return;
}

