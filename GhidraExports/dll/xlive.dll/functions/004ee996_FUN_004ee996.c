// FUN_004ee996 at 004ee996

/* WARNING: Type propagation algorithm not settling */

void FUN_004ee996(undefined4 param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  size_t local_20 [6];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[0] = 0x14;
  iVar1 = FUN_008c97dc(2,param_1,0x8004,local_20 + 1,local_20);
  if (((iVar1 == 0) && (iVar1 = FUN_004ee7aa(local_20 + 1,local_20[0],param_2), -1 < iVar1)) &&
     (param_3 != (void *)0x0)) {
    memcpy(param_3,local_20 + 1,local_20[0]);
  }
  FUN_0045228a();
  return;
}

