// FUN_0076c710 at 0076c710

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool FUN_0076c710(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0x76c71b;
  uVar1 = FUN_00774122(param_1);
  local_8 = FUN_0076c1d1(uVar1);
  if (local_8 == 0) {
    return false;
  }
  iVar2 = FUN_0076c1b3(&local_8,&DAT_00b28f28,6,4,&LAB_007626dd);
  return iVar2 != 0;
}

