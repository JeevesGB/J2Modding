// FUN_009200c8 at 009200c8

undefined4 FUN_009200c8(void)

{
  if (DAT_00ab60b8 != (int *)0x0) {
    (**(code **)(*DAT_00ab60b8 + 4))();
  }
  DAT_00ab60b8 = (int *)0x0;
  return 0;
}

