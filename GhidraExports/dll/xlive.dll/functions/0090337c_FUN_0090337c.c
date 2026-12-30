// FUN_0090337c at 0090337c

void FUN_0090337c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_438 [8];
  undefined1 local_430 [8];
  undefined4 local_428;
  undefined1 *local_424;
  undefined4 local_420;
  int local_41c [3];
  uint local_410;
  void *local_40c;
  undefined1 local_408 [1024];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_2 == 4) || (param_2 == 5)) {
    local_40c = (void *)0x0;
    iVar1 = FUN_004f7346(param_3,param_4,&local_40c,&local_410);
    if (-1 < iVar1) {
      if (local_410 < 0x401) {
        memset(local_408,0,0x400);
        memcpy(local_408,local_40c,local_410);
        FUN_005430c2(local_40c);
        FUN_009757fe(local_438,"\\Device\\Harddisk0\\partition0");
        local_424 = local_438;
        local_428 = 0;
        local_420 = 0x40;
        iVar1 = FUN_008f17c7(&DAT_004365b0,local_41c + 2,0xc0100000,&local_428,local_430,3,0x10);
        if (-1 < iVar1) {
          local_41c[0] = (param_2 + 8) * 0x400;
          local_41c[1] = 0;
          FUN_008f0e53(&DAT_004365b0,local_41c[2],0,0,0,local_430,local_408,0x400,local_41c);
          FUN_008f0ea8(&DAT_004365b0,local_41c[2]);
        }
      }
      else {
        FUN_005430c2(local_40c);
      }
    }
  }
  FUN_0045228a();
  return;
}

