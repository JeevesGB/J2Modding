// FUN_00903236 at 00903236

void FUN_00903236(undefined4 param_1,int param_2,void *param_3,size_t param_4)

{
  int iVar1;
  undefined1 local_43c [4];
  undefined1 local_438 [8];
  undefined4 local_430;
  undefined1 *local_42c;
  undefined4 local_428;
  undefined1 local_424 [4];
  undefined4 local_420;
  int local_41c [2];
  void *local_414;
  undefined4 local_410;
  void *local_40c;
  undefined1 local_408 [1024];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_414 = param_3;
  if ((param_2 == 4) || (param_2 == 5)) {
    FUN_009757fe(local_438,"\\Device\\Harddisk0\\partition0");
    local_42c = local_438;
    local_430 = 0;
    local_428 = 0x40;
    iVar1 = FUN_008f17c7(&DAT_004365b0,&local_410,0xc0100000,&local_430,local_424,3,0x10);
    if (-1 < iVar1) {
      local_41c[0] = (param_2 + 8) * 0x400;
      local_40c = (void *)0x0;
      local_41c[1] = 0;
      iVar1 = FUN_008f0df2(&DAT_004365b0,local_410,0,0,0,local_424,local_408,0x400,local_41c);
      FUN_008f0ea8(&DAT_004365b0,local_410);
      if ((-1 < iVar1) &&
         (iVar1 = FUN_004f73ef(local_408,local_420,&local_40c,local_43c), -1 < iVar1)) {
        memcpy(local_414,local_40c,param_4);
        FUN_005430c2(local_40c);
      }
    }
  }
  FUN_0045228a();
  return;
}

