// FUN_00b85ec8 at 00b85ec8

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b85ec8(void)

{
  int iVar1;
  undefined1 *local_c8;
  undefined4 local_c4;
  int local_c0;
  undefined1 local_bc [56];
  int local_84;
  undefined4 local_80;
  undefined1 local_7c [112];
  undefined1 *local_c;
  int local_8;
  
  FUN_00b86a78();
  local_80 = FUN_00b82da8();
  local_84 = FUN_00b86028(1,0);
  if (-1 < local_84) {
    iVar1 = (*_DAT_100111c0)(0x100112b0,local_7c,0x32);
    if (0 < iVar1) {
      local_c = local_7c;
      if (local_c == (undefined1 *)0x0) {
        local_c4 = 0;
      }
      else {
        iVar1 = (*_DAT_10011048)(local_c);
        local_8 = iVar1 * 2 + 2;
        local_c8 = (undefined1 *)&local_c8;
        local_c4 = FUN_00b831f8(&local_c8,local_c,local_8,local_80);
      }
      (*_DAT_10011080)(local_bc,local_c4);
      local_84 = FUN_00b85fc8(0x80000000,0x100112c0,local_bc,0);
    }
  }
  local_c0 = local_84;
  FUN_00b84c38();
  return local_c0;
}

