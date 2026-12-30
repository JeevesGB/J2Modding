// FUN_00469993 at 00469993

undefined4 FUN_00469993(void)

{
  int *piVar1;
  undefined4 *local_14 [2];
  undefined4 *local_c [2];
  
  piVar1 = FUN_00571db0();
  local_14[0] = (undefined4 *)FUN_0056e300(4,0x10,0,0,piVar1);
  if (local_14[0] == (undefined4 *)0x0) {
    local_14[0] = (undefined4 *)0x0;
  }
  else {
    *local_14[0] = 0;
  }
  piVar1 = FUN_00571db0();
  local_c[0] = (undefined4 *)FUN_0056e300(4,0x10,0,0,piVar1);
  if (local_c[0] == (undefined4 *)0x0) {
    local_c[0] = (undefined4 *)0x0;
  }
  else {
    *local_c[0] = 0;
  }
  FUN_0046985a();
  FUN_0046985a();
  FUN_0042a6cb(local_14);
  FUN_0042a6cb(local_c);
  return 1;
}

