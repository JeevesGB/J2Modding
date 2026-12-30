// FUN_0095a6ff at 0095a6ff

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0095a6ff(void)

{
  if ((_DAT_00ab81cc & 1) == 0) {
    _DAT_00ab81cc = _DAT_00ab81cc | 1;
    FUN_00936e6e(0x41f00000);
    _atexit((_func_4879 *)&LAB_009d7ec2);
  }
  return &DAT_00ab81b8;
}

