// FUN_009c17bc at 009c17bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009c17bc(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(int *)(*param_1 + 0x20) == 0) && ((param_2 != 0 || (*(int *)(*param_1 + 0x24) != 0)))) {
    uVar1 = FUN_0086b92a(1,2);
  }
  else {
    if ((_DAT_00abe948 & 1) == 0) {
      _DAT_00abe948 = _DAT_00abe948 | 1;
      DAT_00abe93c = 0;
      _DAT_00abe940 = 0;
      _DAT_00abe944 = 0;
      _atexit((_func_4879 *)&LAB_009d7f42);
    }
    FUN_0087cfb6();
    FUN_0087dcf1(&DAT_00abe93c,&DAT_00449674,*(undefined4 *)(*param_1 + 0x14));
    uVar1 = DAT_00abe93c;
  }
  return uVar1;
}

