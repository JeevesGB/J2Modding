// FUN_00762619 at 00762619

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00762619(uint param_1)

{
  int iVar1;
  uint local_c [2];
  
  local_c[1] = 0x762624;
  FUN_007621ef();
  local_c[0] = (param_1 >> 0xc & 0xfff) << 0xc | param_1 & 0xff000000;
  iVar1 = (**(code **)(DAT_00a2f6fc + 8))(local_c);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 4);
}

