// FUN_004593f7 at 004593f7

void __thiscall FUN_004593f7(void *this,int param_1)

{
  DWORD DVar1;
  int *piVar2;
  DWORD DVar3;
  int iVar4;
  char *pcVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined **ppuVar6;
  int iVar7;
  undefined4 uVar8;
  int local_134;
  void *local_130;
  int local_12c;
  int *local_128;
  char local_121;
  int local_120;
  int local_11c;
  int *local_118;
  int local_114;
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_130 = this;
  piVar2 = FUN_005715a0();
  DVar1 = *(DWORD *)(*piVar2 + 0x38);
  DVar3 = GetCurrentThreadId();
  if (DVar1 != DVar3) {
    do {
      piVar2 = FUN_005715a0();
    } while (*(int *)(*piVar2 + 0x34) != 0);
  }
  local_11c = **(int **)((int)this + 0x2a8);
  local_12c = 0;
  local_128 = (int *)0x0;
  local_118 = (int *)0x0;
  FUN_00639400(*(int **)(DAT_007a08e8 + 0xc),&local_114,"cars",0,1,3);
  FUN_0044acb6();
  FUN_0040c332(&local_114);
  iVar4 = FUN_00457ee7();
  if (iVar4 == 0) {
    local_114 = 0;
    FUN_0044acb6();
    FUN_0040c332(&local_114);
    if (param_1 == 0) {
      FUN_00462b88();
      FUN_00570730(extraout_ECX,local_110,"lo_%s.jfs");
      piVar2 = local_128;
      iVar4 = (**(code **)(*local_128 + 4))(local_110,&local_134);
      if (iVar4 == 0) {
        local_110[0] = '\0';
      }
      else {
        FUN_00462b88();
        FUN_00570730(extraout_ECX_00,local_110,"lo_%s");
        FUN_00639400(piVar2,&local_120,local_110,1,0,3);
        FUN_0044acb6();
        FUN_0040c332(&local_120);
      }
    }
    if (local_118 != (int *)0x0) goto LAB_00459686;
    uVar8 = 3;
    iVar7 = 0;
    iVar4 = 1;
    pcVar5 = FUN_00462b88();
    FUN_00639400(local_128,&local_114,pcVar5,iVar4,iVar7,uVar8);
    FUN_0044acb6();
    FUN_0040c332(&local_114);
LAB_00459666:
    if (local_118 != (int *)0x0) goto LAB_00459686;
  }
  else {
    piVar2 = (int *)FUN_004012fd();
    *(undefined4 *)(*piVar2 + 0x38) = 1;
    if (local_114 != 0) {
      FUN_0056f0d0();
    }
    FUN_004012fd();
    iVar4 = FUN_0063e980();
    if (local_134 != 0) {
      FUN_0056f0d0();
      local_134 = 0;
    }
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_004012fd();
      if (param_1 == 0) {
        ppuVar6 = (undefined **)"lo_car";
      }
      else {
        ppuVar6 = &PTR_s__0071f3d8;
      }
      FUN_00639400(*(int **)(*piVar2 + 0x10),&local_120,(char *)ppuVar6,0,2,3);
      FUN_0044acb6();
      FUN_0040c332(&local_120);
      if (local_114 != 0) {
        FUN_0056f0d0();
        local_114 = 0;
      }
      goto LAB_00459666;
    }
  }
  FUN_00462b88();
  FUN_004320d2();
LAB_00459686:
  piVar2 = (int *)FUN_0044acb6();
  if (*piVar2 != 0) {
    FUN_00639400(local_118,&local_120,"models",0,1,3);
    piVar2 = (int *)FUN_0044acb6();
    local_121 = *piVar2 == 0;
    FUN_0040c332(&local_120);
    if (local_121 == '\0') {
      local_11c = (int)local_130 + 0x2b8;
      FUN_006405c0();
      FUN_0044acb6();
      FUN_00499328();
      FUN_0044acb6();
      FUN_0044acb6();
      piVar2 = FUN_005715a0();
      DVar1 = *(DWORD *)(*piVar2 + 0x38);
      DVar3 = GetCurrentThreadId();
      if (DVar1 != DVar3) {
        do {
          piVar2 = FUN_005715a0();
        } while (*(int *)(*piVar2 + 0x34) != 0);
      }
      FUN_0042b359();
      FUN_0040896a(DAT_007a08e8,(int *)&local_130);
      FUN_0040c332((int *)&local_130);
    }
  }
  FUN_0040c332(&local_12c);
  FUN_0040c332((int *)&local_118);
  FUN_0040c332((int *)&local_128);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

