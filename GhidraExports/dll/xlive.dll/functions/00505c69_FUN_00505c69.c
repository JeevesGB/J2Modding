// FUN_00505c69 at 00505c69

/* WARNING: Type propagation algorithm not settling */

void FUN_00505c69(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_244 [78];
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset(local_244 + 2,0,0x130);
  local_244[1] = 1;
  local_244[2] = 0xf0000;
  iVar1 = FUN_0055a560(0,local_244 + 1,local_10c,0x104,1,0,0);
  if (((iVar1 == 0) && (iVar1 = FUN_0097518d(local_10c,local_244), -1 < iVar1)) &&
     (FUN_0097503b(param_2,L"%s%08x.lic",local_244[0],param_1), local_244[0] != 0)) {
    FUN_005431b5(local_244[0]);
  }
  FUN_0045228a();
  return;
}

