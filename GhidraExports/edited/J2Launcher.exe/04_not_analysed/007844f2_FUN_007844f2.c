// FUN_007844f2 at 007844f2

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007844f2(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_10 [3];
  
  local_10[2] = 0x7844fd;
  if ((param_1 != 0) && (param_2 != 0)) {
    local_10[1] = 0;
    local_10[0] = param_2;
    uVar1 = FUN_00769c61(*(undefined4 *)(param_1 + 8),local_10);
    return uVar1;
  }
  return 0;
}

