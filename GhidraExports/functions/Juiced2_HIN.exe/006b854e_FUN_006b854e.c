// FUN_006b854e at 006b854e

undefined4 __cdecl FUN_006b854e(ushort *param_1,uint param_2,uint param_3)

{
  if (param_1 == (ushort *)0x0) {
    FUN_006b3451();
  }
  if (((*param_1 < 0x99) && (param_2 == (byte)param_1[1])) &&
     (param_3 == *(byte *)((int)param_1 + 3))) {
    return 0;
  }
  return 7;
}

