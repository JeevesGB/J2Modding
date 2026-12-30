// FUN_0052df60 at 0052df60

undefined4 FUN_0052df60(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_007a0ac4 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_007a0ac4 + 0x14))(DAT_007a0ac4,&param_1);
    if ((-1 < iVar1) && (((byte)param_1 & 3) == 3)) {
      return 1;
    }
  }
  return 0;
}

