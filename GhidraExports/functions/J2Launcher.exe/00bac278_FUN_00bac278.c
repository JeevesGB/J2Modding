// FUN_00bac278 at 00bac278

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00bac278(int *param_1)

{
  if ((param_1 != (int *)0x0) && (_DAT_00016d50 != 0)) {
    *param_1 = _DAT_00016d50;
    return 0xffffffff;
  }
  FUN_00bac5b8();
  FUN_00bac058();
  return 0x15;
}

