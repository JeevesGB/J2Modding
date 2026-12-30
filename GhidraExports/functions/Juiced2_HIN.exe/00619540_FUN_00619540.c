// FUN_00619540 at 00619540

void FUN_00619540(void)

{
  if (DAT_007b3710 != (int *)0x0) {
    (**(code **)(*DAT_007b3710 + 0x24))();
    if (DAT_007b3710 != (int *)0x0) {
      DAT_007b3710 = (int *)0x0;
      FUN_0056cd30();
      return;
    }
  }
  return;
}

