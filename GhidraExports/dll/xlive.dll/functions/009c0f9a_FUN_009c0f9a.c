// FUN_009c0f9a at 009c0f9a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_009c0f9a(int *param_1)

{
  if ((_DAT_00abe924 & 1) == 0) {
    _DAT_00abe924 = _DAT_00abe924 | 1;
    DAT_00abe918 = 0;
    _DAT_00abe91c = 0;
    _DAT_00abe920 = 0;
    _atexit((_func_4879 *)&LAB_009d7f2e);
  }
  FUN_0087cfb6();
  FUN_0087dcf1(&DAT_00abe918,&DAT_00449674,*(undefined4 *)(*param_1 + 0x14));
  return DAT_00abe918;
}

