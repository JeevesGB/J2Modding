// FUN_007684a0 at 007684a0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007684a0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00768413(&local_8,param_1);
  if (0 < iVar1) {
    return local_8;
  }
  return 0;
}

