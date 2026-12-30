// FUN_00404687 at 00404687

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00404687(undefined4 param_1,uint param_2)

{
  int *piVar1;
  undefined *puVar2;
  
  if ((_DAT_00798630 & 1) == 0) {
    _DAT_00798630 = _DAT_00798630 | 1;
    _DAT_0079862c = 0;
    _atexit((_func_4879 *)&LAB_006dae10);
  }
  piVar1 = FUN_004046d7(param_2);
  if (*piVar1 == 0) {
    puVar2 = &DAT_0079862c;
  }
  else {
    piVar1 = FUN_004046d7(param_2);
    puVar2 = (undefined *)(*piVar1 + 8);
  }
  return puVar2;
}

