// FUN_00526581 at 00526581

void __thiscall FUN_00526581(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint local_48;
  uint local_44;
  undefined4 local_38;
  void *local_34;
  undefined4 local_30;
  int local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_2c = param_2;
  iVar2 = param_2 * 0x4c;
  local_38 = param_1;
  local_34 = this;
  FUN_00433834(1);
  local_30 = 0;
  FUN_0047f22c(*(int *)(*(int *)(*(int *)((int)this + 0x74) + 0x24 + iVar2) + 0x10) + 0x5c);
  iVar1 = *(int *)(*(int *)(*(int *)((int)local_34 + 0x74) + 0x24 + iVar2) + 0x84);
  local_30 = 0;
  FUN_0047f22c(iVar1 + 0x5c);
  FUN_00564870(iVar1,-1);
  iVar1 = *(int *)(*(int *)(*(int *)((int)local_34 + 0x74) + 0x24 + iVar2) + 0x33c);
  if (*(char *)(DAT_007992a8 + 0x20) < '\x02') {
    local_2c = 1;
    FUN_0047f22c(iVar1 + 0x5c);
    iVar1 = FUN_0056a1a0("TeamTitle",0);
    local_2c = 1;
    FUN_0047f22c(iVar1 + 0x5c);
  }
  else {
    FUN_0040c3c2(&local_48);
    FUN_00570730(local_2c,local_28,"%d");
    local_44 = local_48;
    FUN_0040c4c2(&local_48);
    FUN_005649e0();
    local_2c = 0;
    FUN_0047f22c(iVar1 + 0x5c);
    iVar1 = FUN_0056a1a0("TeamTitle",0);
    local_2c = 0;
    FUN_0047f22c(iVar1 + 0x5c);
    if (local_48 != 0) {
      FUN_0056e3b0(local_48);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

