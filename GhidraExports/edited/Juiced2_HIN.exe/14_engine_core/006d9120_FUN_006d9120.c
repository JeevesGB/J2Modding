// FUN_006d9120 at 006d9120

void FUN_006d9120(void)

{
  int *piVar1;
  
  piVar1 = FUN_00571db0();
  DAT_007ac48c = FUN_0056e300(0xc,0x10,0,0,piVar1);
  *(int *)DAT_007ac48c = DAT_007ac48c;
  *(int *)(DAT_007ac48c + 4) = DAT_007ac48c;
  _atexit((_func_4879 *)&LAB_006dc730);
  return;
}

