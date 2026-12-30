// FUN_0043d8ee at 0043d8ee

void __thiscall FUN_0043d8ee(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *pvVar6;
  undefined4 uVar7;
  undefined1 auStack_134 [2];
  byte local_132;
  char local_131;
  int local_130;
  int local_12c;
  int local_128;
  undefined4 local_124;
  int local_120 [4];
  char local_110 [128];
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_134;
  local_128 = param_1;
  local_131 = '\0';
  FUN_00570060(local_110,*(char **)(param_1 + 0xc));
  if (*(char **)(param_1 + 0x10) != (char *)0x0) {
    FUN_00570060(local_90,*(char **)(param_1 + 0x10));
  }
  local_12c = 0;
  local_130 = 0xe;
  iVar2 = FUN_00570020(local_110);
  if ((iVar2 == 1) || (pcVar3 = FUN_00570320(), pcVar3 != (char *)0x0)) {
    iVar2 = 0;
    do {
      iVar4 = FUN_005702b0((&PTR_s_THROTTLE_00775208)[iVar2]);
      if (iVar4 == 0) {
        local_131 = '\x01';
        local_130 = iVar2;
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0xe);
  }
  local_132 = 0;
  if (local_131 == '\0') goto LAB_0043dae7;
  if (local_130 == 2) {
    uVar7 = 3;
LAB_0043d9b0:
    local_12c = FUN_00553e50(*(int *)((int)this + 0xd8));
    local_124 = uVar7;
    piVar5 = (int *)FUN_00444f23();
    *piVar5 = local_128;
  }
  else if (local_130 == 9) {
    uVar7 = 10;
    goto LAB_0043d9b0;
  }
  uVar7 = FUN_00553e50(*(int *)((int)this + 0xd8));
  *(undefined4 *)((int)this + 0xf0) = uVar7;
  piVar5 = (int *)FUN_00444f23();
  *piVar5 = local_128;
  FUN_0040c3eb(local_120);
  FUN_0043db0a(local_120,&local_132);
  pvVar6 = (void *)0x0;
  if (local_120[0] != 0) {
    FUN_0056e3b0(local_120[0]);
    pvVar6 = extraout_ECX;
  }
  if (*(int *)((int)this + 0xf0) != 0) {
    FUN_0043d633(pvVar6,(int)this,&local_132);
    iVar4 = local_12c;
    iVar2 = local_130;
    pbVar1 = (byte *)((int)this + local_130 + 0xb5);
    *(byte *)((int)this + local_130 + 0x11c) = local_132;
    if (*pbVar1 == 0) {
      *pbVar1 = local_132;
      *(byte *)(*(int *)((int)this + 0xd0) + 0xa5 + local_130) = local_132;
    }
    if (local_12c != 0) {
      FUN_0040c3eb(local_120);
      FUN_0043db0a(local_120,&local_132);
      pvVar6 = (void *)0x0;
      if (local_120[0] != 0) {
        FUN_0056e3b0(local_120[0]);
        pvVar6 = extraout_ECX_00;
      }
      *(int *)((int)this + 0xf0) = iVar4;
      *(byte *)((int)this + iVar2 + 0x11d) = local_132;
      FUN_0043d633(pvVar6,(int)this,&local_132);
      pbVar1 = (byte *)((int)this + iVar2 + 0xb6);
      if (*pbVar1 == 0) {
        *pbVar1 = local_132;
        *(byte *)(*(int *)((int)this + 0xd0) + 0xa6 + iVar2) = local_132;
      }
    }
  }
LAB_0043dae7:
  *(undefined4 *)((int)this + 0xf0) = 0;
  __security_check_cookie(local_c ^ (uint)auStack_134);
  return;
}

