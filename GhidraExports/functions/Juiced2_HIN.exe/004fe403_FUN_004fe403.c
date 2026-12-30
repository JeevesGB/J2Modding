// FUN_004fe403 at 004fe403

void __thiscall FUN_004fe403(void *this,undefined4 param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined3 extraout_var;
  char *pcVar5;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  void *extraout_ECX_06;
  void *extraout_ECX_07;
  void *extraout_ECX_08;
  undefined4 extraout_ECX_09;
  void *extraout_ECX_10;
  void *extraout_ECX_11;
  void *pvVar6;
  int iVar7;
  char *pcVar8;
  int local_12c;
  char *local_128;
  int local_124;
  int local_120;
  int local_11c;
  undefined4 local_118;
  char *local_114;
  char local_110 [128];
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_12c;
  iVar7 = param_2 * 0x1e8;
  local_118 = param_1;
  if (*(int *)((int)this + 0x10) == 0) {
    local_124 = 0;
    do {
      FUN_0068e3f0();
      local_124 = local_124 + 0x18;
    } while (local_124 < 0x1e0);
    *(undefined4 *)(iVar7 + 4 + *(int *)((int)this + 0xc)) = 0;
    local_120 = 0;
    pvVar6 = extraout_ECX;
  }
  else {
    local_120 = *(int *)(iVar7 + 4 + *(int *)((int)this + 0xc));
    pvVar6 = this;
  }
  if (*(int *)((int)this + 0x10) == 0) {
    if (*(int *)(&DAT_0076d958 + param_2 * 0x94) == 2) {
      iVar4 = *(int *)this;
      iVar3 = FUN_004f1feb(iVar4);
      if (iVar3 == 0) {
        pvVar6 = extraout_ECX_00;
        if ((*(int *)(DAT_007a08e8 + 0x4c) == 0) ||
           (iVar4 = FUN_00466e86(0), pvVar6 = extraout_ECX_02, iVar4 == 0)) goto LAB_004fe4ed;
        if (*(void **)(iVar4 + 0x30c) == extraout_ECX_02) {
          iVar4 = 0;
        }
      }
      else {
        iVar4 = FUN_004f1feb(iVar4);
        iVar4 = *(int *)(iVar4 + 0x2c);
        pvVar6 = extraout_ECX_01;
      }
      if ((iVar4 != 0) &&
         (bVar2 = FUN_0047a05b(), pvVar6 = extraout_ECX_03, CONCAT31(extraout_var,bVar2) != 0)) {
        *(undefined4 *)((int)this + 0x10) = 1;
      }
    }
  }
  else {
    *(undefined4 *)((int)this + 0x10) = 0;
  }
LAB_004fe4ed:
  local_11c = 1;
  do {
    local_124 = 0;
    local_128 = s_ConvoIdle_0076d8cc + param_2 * 0x94;
    if (*(int *)((int)this + 0x10) == 0) {
      pcVar8 = "%s_%s%02d";
    }
    else {
      pcVar8 = "%s_%s%02d_Left";
    }
    FUN_00570730(pvVar6,local_90,pcVar8);
    pcVar8 = "CarNegGestureFront03";
    iVar4 = __stricmp(local_90,"CarNegGestureFront03");
    if (iVar4 == 0) {
      iVar4 = FUN_004f1feb(*(int *)this);
      pcVar5 = *(char **)(*(int *)(*(int *)(iVar4 + 0x2c) + 0x2a8) + 0x2544);
      if (pcVar5 == (char *)0x0) {
        pcVar5 = "";
      }
      pcVar8 = "Sagaris";
      iVar4 = __stricmp(pcVar5,"Sagaris");
      if (iVar4 == 0) {
LAB_004fe855:
        if ((*(int *)((int)this + 0x10) != 0) &&
           (*(int *)(iVar7 + 4 + *(int *)((int)this + 0xc)) == 0)) {
          FUN_004fe403(this,local_118,param_2);
        }
        *(undefined4 *)((int)this + 0x10) = 0;
        __security_check_cookie(local_c ^ (uint)&local_12c);
        return;
      }
    }
    iVar4 = local_120;
    local_114 = &DAT_0076d90c + param_2 * 0x94;
    if (*local_114 == '\0') {
      local_12c = local_120 + 1;
      FUN_00570730(pcVar8,local_110,"%s_%s%02d");
      iVar4 = iVar4 * 0x18;
      bVar2 = FUN_0068e2f0((int *)(iVar4 + iVar7 + 8 + *(int *)((int)this + 0xc)),local_90,local_110
                          );
      if (CONCAT31(extraout_var_03,bVar2) == 0) {
        if (*(int *)(*(int *)(*(int *)this + 8) + 0x37c) == 0) {
          pcVar8 = "CommonMale_%s%02d";
        }
        else {
          pcVar8 = "CommonFemale_%s%02d";
        }
        FUN_00570730(extraout_ECX_09,local_110,pcVar8);
        bVar2 = FUN_0068e2f0((int *)(iVar4 + iVar7 + 8 + *(int *)((int)this + 0xc)),local_90,
                             local_110);
        if ((CONCAT31(extraout_var_04,bVar2) == 0) &&
           (bVar2 = FUN_0068e2f0((int *)(iVar4 + iVar7 + 8 + *(int *)((int)this + 0xc)),local_90,
                                 (char *)0x0), pvVar6 = extraout_ECX_10,
           CONCAT31(extraout_var_05,bVar2) == 0)) goto LAB_004fe82e;
      }
      FUN_0068e2c0(*(int *)(*(int *)this + 0x14));
      piVar1 = (int *)(iVar7 + 4 + *(int *)((int)this + 0xc));
      *piVar1 = *piVar1 + 1;
      local_124 = 1;
      local_120 = local_12c;
      pvVar6 = extraout_ECX_11;
    }
    else {
      local_12c = 1;
      FUN_00570730(pcVar8,local_110,"%s_%s%02d");
      pcVar8 = (char *)(local_120 * 0x18);
      bVar2 = FUN_0068e2f0((int *)(pcVar8 + *(int *)((int)this + 0xc) + iVar7 + 8),local_90,
                           local_110);
      if (CONCAT31(extraout_var_00,bVar2) == 0) {
        local_12c = 1;
        pvVar6 = extraout_ECX_04;
        while( true ) {
          if (*(int *)(*(int *)(*(int *)this + 8) + 0x37c) == 0) {
            pcVar5 = "CommonMale_%s%02d";
          }
          else {
            pcVar5 = "CommonFemale_%s%02d";
          }
          local_128 = pcVar8;
          FUN_00570730(pvVar6,local_110,pcVar5);
          bVar2 = FUN_0068e2f0((int *)(pcVar8 + *(int *)((int)this + 0xc) + iVar7 + 8),local_90,
                               local_110);
          pvVar6 = extraout_ECX_07;
          if (CONCAT31(extraout_var_02,bVar2) == 0) break;
          FUN_0068e2c0(*(int *)(*(int *)this + 0x14));
          pcVar8 = local_128 + 0x18;
          piVar1 = (int *)(iVar7 + 4 + *(int *)((int)this + 0xc));
          *piVar1 = *piVar1 + 1;
          local_120 = local_120 + 1;
          local_12c = local_12c + 1;
          local_124 = 1;
          pvVar6 = extraout_ECX_08;
          local_128 = pcVar8;
          if ((DAT_007a0aa0 != 0) || (*(int *)(DAT_007a08e8 + 0x42c) != 0)) break;
        }
      }
      else {
        local_124 = 1;
        local_128 = pcVar8;
        do {
          FUN_0068e2c0(*(int *)(*(int *)this + 0x14));
          local_128 = local_128 + 0x18;
          piVar1 = (int *)(iVar7 + 4 + *(int *)((int)this + 0xc));
          *piVar1 = *piVar1 + 1;
          local_120 = local_120 + 1;
          local_12c = local_12c + 1;
          pvVar6 = extraout_ECX_05;
          if ((DAT_007a0aa0 != 0) || (*(int *)(DAT_007a08e8 + 0x42c) != 0)) break;
          FUN_00570730(extraout_ECX_05,local_110,"%s_%s%02d");
          bVar2 = FUN_0068e2f0((int *)(local_128 + *(int *)((int)this + 0xc) + iVar7 + 8),local_90,
                               local_110);
          pvVar6 = extraout_ECX_06;
        } while (CONCAT31(extraout_var_01,bVar2) != 0);
      }
    }
LAB_004fe82e:
    local_11c = local_11c + 1;
    if (((DAT_007a0aa0 != 0) || (*(int *)(DAT_007a08e8 + 0x42c) != 0)) || (local_124 == 0))
    goto LAB_004fe855;
  } while( true );
}

