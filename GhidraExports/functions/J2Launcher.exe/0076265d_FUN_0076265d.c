// FUN_0076265d at 0076265d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0076265d(uint param_1)

{
  int iVar1;
  uint local_c [2];
  
  local_c[1] = 0x762668;
  FUN_007621ef();
  local_c[0] = param_1 & 0xff000fff;
  iVar1 = (**(code **)(DAT_00a2f6fc + 8))(local_c);
  if ((iVar1 == 0) &&
     (local_c[0] = param_1 & 0xfff, iVar1 = (**(code **)(DAT_00a2f6fc + 8))(local_c), iVar1 == 0)) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 4);
}

