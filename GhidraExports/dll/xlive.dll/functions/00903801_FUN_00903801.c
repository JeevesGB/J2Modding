// FUN_00903801 at 00903801

void FUN_00903801(undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined1 local_440 [8];
  undefined1 local_438 [4];
  undefined4 local_434;
  undefined1 *local_430;
  undefined4 local_42c;
  undefined1 local_428 [4];
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  int local_418;
  undefined4 local_410;
  void *local_40c;
  undefined1 local_408 [1024];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_009757fe(local_440,"\\Device\\Harddisk0\\partition0");
  local_430 = local_440;
  local_434 = 0;
  local_42c = 0x40;
  iVar1 = FUN_008f17c7(&DAT_004365b0,&local_410,0xc0100000,&local_434,local_428,3,0x10);
  if (-1 < iVar1) {
    local_40c = (void *)0x0;
    local_420 = 0x3000;
    local_41c = 0;
    local_418 = FUN_008f0df2(&DAT_004365b0,local_410,0,0,0,local_428,local_408,0x400,&local_420);
    FUN_008f0ea8(&DAT_004365b0,local_410);
    if (-1 < local_418) {
      iVar1 = FUN_004f73ef(local_408,local_424,&local_40c,local_438);
      if (-1 < iVar1) {
        memcpy(param_2,local_40c,0x1ec);
        FUN_005430c2(local_40c);
        goto LAB_0090393e;
      }
    }
  }
  memset(param_2,0,0x1ec);
  FUN_009034fc(param_1,param_2);
LAB_0090393e:
  FUN_0045228a();
  return;
}

