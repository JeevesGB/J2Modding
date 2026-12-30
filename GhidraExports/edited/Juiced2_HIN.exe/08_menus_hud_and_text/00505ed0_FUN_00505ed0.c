// FUN_00505ed0 at 00505ed0

void FUN_00505ed0(int param_1)

{
  int iVar1;
  int iVar2;
  int *this;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *this_00;
  ulonglong uVar6;
  uint local_44 [4];
  int local_34;
  float local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_34 = param_1;
  FUN_0056a1a0("Menu",0);
  iVar1 = FUN_00555d30();
  iVar2 = FUN_0051e621(*(int *)(DAT_007992bc + 0x50));
  FUN_0040c3c2(local_44);
  local_30 = *(float *)(iVar1 + 0x10c);
  if ((int)local_30 == -1) {
    this = (int *)FUN_0056a1a0("Menu_GoalTitle",0);
    FUN_0040c480(local_44);
    if (this != (int *)0x0) {
      FUN_005649e0();
    }
    local_30 = (float)FUN_0056a1a0("ADDITIONAL_GOALINFO",0);
    iVar1 = *this;
    (**(code **)(iVar1 + 0x18))();
    (**(code **)(iVar1 + 0x10))(0);
    FUN_0047ef5a((int)(this + 0x32));
    if (*(int *)((int)local_30 + 0x14c) == 0) {
      pcVar3 = (char *)0x0;
    }
    else {
      pcVar3 = (char *)((int)local_30 + 0x154);
    }
    FUN_00564b10(this,pcVar3);
    iVar1 = FUN_0056a1a0("ADDITIONAL_GOALINFO",0);
    if (iVar1 != 0) {
      local_30 = 1.4013e-45;
      FUN_0047f22c(iVar1 + 0x5c);
    }
    *(undefined4 *)(local_34 + 0x20) = 0;
    goto LAB_0050628e;
  }
  uVar6 = FUN_006bc496();
  iVar2 = (int)uVar6 * 0x34 + *(int *)(iVar2 + 4);
  FUN_0056a1a0("Menu_GoalTitle",0);
  FUN_00516b31(-1);
  FUN_0051f26e(this_00,iVar2);
  iVar1 = FUN_0056a1a0("BONUS_UNLOCK_INFO",0);
  if (iVar1 != 0) {
    if ((*(uint *)(iVar2 + 0x20) & 0x10) == 0) {
      if ((*(uint *)(iVar2 + 0x20) & 0x20) == 0) {
        *(undefined4 *)(local_34 + 0x20) = 0;
        goto LAB_00506081;
      }
      *(undefined4 *)(local_34 + 0x20) = 1;
    }
    else {
      *(undefined4 *)(local_34 + 0x20) = 1;
    }
    FUN_00564870(iVar1,-1);
  }
LAB_00506081:
  iVar1 = FUN_0056a1a0("ADDITIONAL_GOALINFO",0);
  local_34 = iVar1;
  if (iVar1 != 0) {
    local_30 = 1.4013e-45;
    FUN_0047f22c(iVar1 + 0x5c);
    if (*(int *)(iVar2 + 4) == 9) {
      puVar4 = (undefined4 *)FUN_00516b31(-1);
      FUN_00570730(*puVar4,local_2c," %.2f ");
      FUN_0040c480(local_44);
      FUN_0040c4c2(local_44);
      FUN_0040c515(local_44);
      local_30 = 0.0;
      FUN_0047f22c(iVar1 + 0x5c);
      FUN_005649e0();
    }
    if (*(int *)(iVar2 + 4) == 10) {
      puVar4 = (undefined4 *)FUN_00516b31(-1);
      FUN_00407d47((void *)*puVar4,(int)local_2c);
      FUN_0040c480(local_44);
      FUN_0040c4c2(local_44);
      FUN_0040c4c2(local_44);
      FUN_0040c4c2(local_44);
      FUN_0040c515(local_44);
      local_30 = 0.0;
      FUN_0047f22c(local_34 + 0x5c);
      FUN_005649e0();
    }
    if (*(int *)(iVar2 + 4) == 8) {
      if (*(int *)(*(int *)(DAT_007a08e8 + 0x370) + 100) == 0) {
        puVar4 = (undefined4 *)FUN_00516b31(-1);
        uVar5 = *puVar4;
      }
      else {
        puVar4 = (undefined4 *)FUN_00516b31(-1);
        uVar5 = *puVar4;
      }
      FUN_00570730(uVar5,local_2c," %.1f ");
      FUN_0040c480(local_44);
      FUN_0040c4c2(local_44);
      FUN_0040c4c2(local_44);
      FUN_0040c4c2(local_44);
      FUN_0040c515(local_44);
      local_30 = 0.0;
      FUN_0047f22c(local_34 + 0x5c);
      FUN_005649e0();
    }
  }
LAB_0050628e:
  if (local_44[0] != 0) {
    FUN_0056e3b0(local_44[0]);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

