// FUN_006d8db0 at 006d8db0

void FUN_006d8db0(void)

{
  int *piVar1;
  
  piVar1 = FUN_00571db0();
  DAT_007abebc = FUN_0056e300(0xc,0x10,0,0,piVar1);
  *(int *)DAT_007abebc = DAT_007abebc;
  *(int *)(DAT_007abebc + 4) = DAT_007abebc;
  _atexit((_func_4879 *)&LAB_006dc360);
  return;
}

