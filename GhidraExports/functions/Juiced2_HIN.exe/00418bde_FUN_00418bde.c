// FUN_00418bde at 00418bde

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00418bde(undefined4 param_1,uint param_2,int param_3)

{
  int *piVar1;
  undefined *puVar2;
  
  if ((_DAT_007d471c & 1) == 0) {
    _DAT_007d471c = _DAT_007d471c | 1;
    _DAT_007d4720 = 0;
    _atexit((_func_4879 *)&LAB_006daf7c);
  }
  piVar1 = FUN_004046d7(param_2);
  if (*piVar1 == 0) {
    puVar2 = &DAT_007d4720;
  }
  else {
    piVar1 = FUN_004046d7(param_2);
    puVar2 = (undefined *)(*(int *)(*piVar1 + 0xc) + param_3 * 4);
  }
  return puVar2;
}

