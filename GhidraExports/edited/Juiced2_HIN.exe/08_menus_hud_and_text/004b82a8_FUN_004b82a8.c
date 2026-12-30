// FUN_004b82a8 at 004b82a8

void __thiscall FUN_004b82a8(void *this,int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  undefined4 extraout_ECX_00;
  int iVar7;
  int local_9c;
  uint local_98;
  int iStack_94;
  undefined4 *local_90;
  int local_8c;
  int local_88;
  uint local_84 [4];
  int local_74;
  int local_70 [4];
  wchar_t awStack_60 [4];
  char acStack_58 [8];
  char acStack_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_9c;
  local_8c = param_1;
  iVar2 = FUN_004a99a3();
  if (*(int *)(iVar2 + 4) != 2) {
    iVar7 = 1;
    uVar3 = extraout_ECX;
    iVar2 = FUN_004a99a3();
    FUN_004aa90b(uVar3,iVar2,iVar7);
  }
  FUN_0040c3c2(local_84);
  FUN_0040c3c2(local_70);
  uVar3 = FUN_0056a1a0("RIVALSMENU",0);
  *(undefined4 *)((int)this + 0xc) = uVar3;
  uVar3 = FUN_0056a1a0("DIFFICULTYMODE",0);
  *(undefined4 *)((int)this + 0x10) = uVar3;
  uVar3 = FUN_0056a1a0("ROUTE_ARROWLEFT01",0);
  *(undefined4 *)((int)this + 0x14) = uVar3;
  uVar3 = FUN_0056a1a0("ROUTE_ARROWRIGHT01",0);
  *(undefined4 *)((int)this + 0x18) = uVar3;
  uVar3 = FUN_0056a1a0("LAPS_ARROWLEFT01",0);
  *(undefined4 *)((int)this + 0x1c) = uVar3;
  uVar3 = FUN_0056a1a0("LAPS_ARROWRIGHT01",0);
  *(undefined4 *)((int)this + 0x20) = uVar3;
  uVar3 = FUN_0056a1a0("ROUTENAME",0);
  *(undefined4 *)((int)this + 0x24) = uVar3;
  FUN_00554130(*(int *)((int)this + 0xc));
  local_9c = FUN_0056a1a0("RIVALSBG01",0);
  iVar2 = FUN_004a99a3();
  if (*(int *)(iVar2 + 4) == 2) {
    puVar4 = FUN_004ace01();
    puVar4 = puVar4 + 3;
  }
  else {
    iVar2 = FUN_004a99a3();
    puVar4 = FUN_004ac8b5(iVar2);
  }
  local_88 = 8;
  local_90 = puVar4;
  if (puVar4[6] == 10) {
    local_88 = 2;
  }
  else {
    iVar2 = FUN_004a99a3();
    if (*(int *)(iVar2 + 4) == 2) {
      local_88 = 7;
    }
  }
  iVar2 = FUN_004a99a3();
  uVar6 = (uint)(*(int *)(iVar2 + 4) != 2);
  if ((puVar4[6] == 8) || (puVar4[6] == 9)) {
    FUN_00444caf(local_84);
    FUN_0040c515(local_84);
    FUN_005545e0(*(int *)((int)this + 0xc),local_84,0,(char *)0x0,-1);
  }
  else {
    local_98 = uVar6;
    if ((int)uVar6 < local_88) {
      do {
        piVar5 = FUN_00575c80(&local_74);
        iStack_94 = (**(code **)(*(int *)*piVar5 + 8))();
        FUN_00499328();
        if ((iStack_94 == 5) || (iStack_94 == 8)) {
          FUN_0040c480(local_84);
          FUN_0040c4c2(local_84);
          _swprintf_s(awStack_60,3,L"%d",local_98);
        }
        else if (local_98 == 1) {
          FUN_00444caf(local_84);
        }
        else {
          FUN_00570730(extraout_ECX_00,acStack_58,"%d ");
          FUN_00444caf(local_84);
        }
        FUN_0040c515(local_84);
        FUN_005545b0((void *)0x0,*(int *)((int)this + 0xc),local_84,(float)(int)local_98);
        local_98 = local_98 + 1;
      } while ((int)local_98 < local_88);
    }
  }
  FUN_00555530(*(uint *)((int)this + 0x8c));
  FUN_00555530(*(uint *)((int)this + 0x88));
  uVar3 = 0x3f000000;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x44) = 0x3f000000;
  *(undefined4 *)((int)this + 0x48) = 0x3f000000;
  FUN_0044f34f(1);
  *(undefined4 *)((int)this + 0x70) = uVar3;
  *(undefined4 *)((int)this + 0x74) = uVar3;
  FUN_0044f34f(1);
  if (local_90[6] == 10) {
    FUN_00418ad5(local_9c);
    FUN_00418ad5(*(int *)((int)this + 0xc));
  }
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00409fbe();
  FUN_0044acb6();
  FUN_00570730(local_90[1],acStack_50,"Flyer_%s_Eng");
  FUN_00548270(acStack_50);
  FUN_00408cd6();
  FUN_0044acb6();
  iVar7 = local_8c;
  iVar2 = local_90[6];
  if (((iVar2 == 10) || (iVar2 == 8)) || (iVar2 == 9)) {
    piVar5 = (int *)FUN_0056a110("DIFFICULTY_HIGHLIGHT");
    FUN_0056a080(piVar5);
    *(ushort *)(piVar5 + 0x1f) = *(ushort *)(piVar5 + 0x1f) | 0x80;
    local_9c = 0;
    *(undefined4 *)(iVar7 + 0xe0) = 1;
    puVar1 = (uint *)(*(int *)((int)this + 0x10) + 0x154);
    *puVar1 = *puVar1 | 0x400;
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x154);
    *puVar1 = *puVar1 & 0xfffffbff;
    FUN_0047f22c(*(int *)((int)this + 0x14) + 0x5c);
    local_9c = 0;
    FUN_0047f22c(*(int *)((int)this + 0x18) + 0x5c);
    local_9c = 1;
    FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
    local_9c = 1;
    FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
  }
  else {
    piVar5 = (int *)FUN_0056a110("RIVALS_HIGHLIGHT");
    FUN_0056a080(piVar5);
    *(undefined4 *)(iVar7 + 0xe0) = 0;
    puVar1 = (uint *)(*(int *)((int)this + 0x10) + 0x154);
    *puVar1 = *puVar1 & 0xfffffbff;
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x154);
    *puVar1 = *puVar1 | 0x400;
    local_9c = 1;
    FUN_0047f22c(*(int *)((int)this + 0x14) + 0x5c);
    local_9c = 1;
    FUN_0047f22c(*(int *)((int)this + 0x18) + 0x5c);
    local_9c = 0;
    FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
    local_9c = 0;
    FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
  }
  FUN_0040c332(&iStack_94);
  if (local_70[0] != 0) {
    FUN_0056e3b0(local_70[0]);
  }
  if (local_84[0] != 0) {
    FUN_0056e3b0(local_84[0]);
  }
  __security_check_cookie(local_c ^ (uint)&local_9c);
  return;
}

