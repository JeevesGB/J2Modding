// FUN_0059b110 at 0059b110

void __fastcall FUN_0059b110(undefined4 param_1)

{
  if (DAT_007a0c84 != (int *)0x0) {
    (**(code **)(*DAT_007a0c84 + 0x3c))(param_1);
    if ((DAT_007a0c88 != 0) && (DAT_007a0c84[0x44] == 0)) {
      FUN_0059b780(DAT_007a0c88);
    }
  }
  return;
}

