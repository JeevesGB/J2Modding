// FUN_004407f3 at 004407f3

void FUN_004407f3(int param_1)

{
  void *this;
  void *this_00;
  undefined4 extraout_ECX;
  int iVar1;
  char *pcVar2;
  int local_9c;
  int local_98;
  undefined4 local_94;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_9c;
  local_9c = param_1;
  DAT_007a0950 = 1;
  if (DAT_007987e0 != (int *)0x0) {
    if (DAT_00798794 != 0) {
      FUN_00466e86(0);
      FUN_00459c66();
      FUN_004fdf94((int *)DAT_007987e0[3],0);
      DAT_00798794 = 0;
      FUN_0043363f((int)DAT_007987e0,0.006981317);
      FUN_006910c0(this,(int *)(DAT_007987e0[5] + 0x138),DAT_007987e0[5]);
      if (DAT_007987e4 == 0) {
        pcVar2 = "CharacterDebugCloseUp";
      }
      else {
        pcVar2 = "CharacterDebug";
      }
      FUN_004152a3(this_00,pcVar2,0,0,0);
    }
    FUN_004f22d4(DAT_007987e0);
    DAT_007987e0 = (int *)0x0;
  }
  local_98 = FUN_0056a1a0("Menu",0);
  FUN_00554130(local_98);
  FUN_00554560(local_98,0,(char *)0x0);
  iVar1 = 10;
  if (10 < *DAT_007992b8) {
    local_9c = 0x4b0;
    do {
      local_94 = *(undefined4 *)((int)DAT_007992b8 + local_9c + 8);
      FUN_004f1f5a();
      FUN_00570730(extraout_ECX,local_90,"%s - %s");
      FUN_00554560(local_98,(float)iVar1,(char *)0x0);
      local_9c = local_9c + 0x78;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *DAT_007992b8);
  }
  local_94 = 0;
  FUN_0047f22c(local_98 + 0x5c);
  if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
    FUN_00402240();
  }
  __security_check_cookie(local_c ^ (uint)&local_9c);
  return;
}

