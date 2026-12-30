// FUN_0050f617 at 0050f617

void __thiscall FUN_0050f617(void *this,float param_1,int param_2)

{
  char *pcVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint extraout_ECX;
  bool bVar9;
  float10 fVar10;
  float *pfVar11;
  undefined1 auStack_74 [4];
  float local_70;
  float fStack_6c;
  int *local_68;
  uint local_64;
  float *local_60;
  undefined4 local_5c;
  int *local_50 [2];
  float local_48;
  float *local_44;
  uint *local_40;
  undefined4 uStack_3c;
  char *local_34;
  void *local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_74;
  local_70 = param_1;
  local_30 = this;
  local_34 = (char *)FUN_0051046f();
  local_68 = FUN_005516a0(this,local_34);
  FUN_0050f3ac();
  FUN_0050f2f9();
  iVar4 = FUN_0056a1a0("COUNTRY",0);
  if (iVar4 != 0) {
    iVar5 = -1;
    FUN_00423f67();
    FUN_00564870(iVar4,iVar5);
  }
  local_50[0] = (int *)FUN_0056a1a0("DISTANCE",0);
  if (local_50[0] != (int *)0x0) {
    local_60 = *(float **)(*(int *)(DAT_007a08e8 + 0x370) + 100);
    local_44 = (float *)0x0;
    if (*(int *)(param_2 + 0x1c) == 0xc) {
      FUN_00564960();
    }
    else {
      uVar8 = (uint)*(char *)(param_2 + 0x65);
      if ((int)uVar8 < 1) {
LAB_0050f767:
        FUN_00570730(uVar8,local_2c,"%.01f");
      }
      else {
        iVar4 = param_2 + 0x68;
        local_64 = uVar8;
        do {
          if (*(int *)(param_2 + 0x1c) == 1) {
            if (*(char *)(param_2 + 0x24) == '\0') {
              cVar3 = '\0';
            }
            else {
              cVar3 = *(char *)(param_2 + 0x4c) / *(char *)(param_2 + 0x24);
            }
            iVar5 = cVar3 + -1;
          }
          else {
            iVar5 = (int)*(short *)(iVar4 + 2);
          }
          local_48 = (float)iVar5;
          fVar10 = FUN_00424736();
          iVar4 = iVar4 + 0x14;
          local_64 = local_64 - 1;
          local_44 = (float *)(float)(fVar10 * (float10)local_48 + (float10)(float)local_44);
        } while (local_64 != 0);
        uVar8 = extraout_ECX;
        if ((float)local_44 < 10.0) goto LAB_0050f767;
        FUN_00570730(extraout_ECX,local_2c,"%d");
      }
      piVar6 = FUN_00575c80((int *)&local_64);
      iVar4 = (**(code **)(*(int *)*piVar6 + 8))();
      FUN_00499328();
      piVar6 = local_50[0];
      if ((iVar4 == 5) || (iVar4 == 8)) {
        FUN_00564870((int)local_50[0],-1);
        FUN_0040c3eb(&local_60);
        FUN_00564a60((int)local_50[0]);
        if (local_60 != (float *)0x0) {
          FUN_0056e3b0((int)local_60);
        }
        FUN_0040c3eb(&local_60);
        piVar6 = local_50[0];
      }
      else {
        FUN_00564960();
        FUN_0040c3eb(&local_44);
        FUN_00564a60((int)piVar6);
        if (local_44 != (float *)0x0) {
          FUN_0056e3b0((int)local_44);
        }
        FUN_0040c436(&local_60);
      }
      FUN_00564a60((int)piVar6);
      if (local_60 != (float *)0x0) {
        FUN_0056e3b0((int)local_60);
      }
    }
    if (('\x01' < *(char *)(param_2 + 0x4c)) && (*(int *)(param_2 + 0x28) != 2)) {
      FUN_0040c3eb(&local_60);
      FUN_00564a60((int)local_50[0]);
      if (local_60 != (float *)0x0) {
        FUN_0056e3b0((int)local_60);
      }
      piVar6 = FUN_00575c80((int *)&local_64);
      iVar4 = (**(code **)(*(int *)*piVar6 + 8))();
      FUN_00499328();
      if ((iVar4 == 5) || (iVar4 == 8)) {
        FUN_0040c436(&local_60);
        piVar6 = local_50[0];
        FUN_00564a60((int)local_50[0]);
        if (local_60 != (float *)0x0) {
          FUN_0056e3b0((int)local_60);
        }
        FUN_0040c3eb(&local_60);
        FUN_00564a60((int)piVar6);
        if (local_60 != (float *)0x0) {
          FUN_0056e3b0((int)local_60);
        }
        FUN_00516b31(-1);
        FUN_00444c37(&local_60);
      }
      else {
        FUN_00516b31(-1);
        FUN_00444c37(&local_60);
        FUN_00564a60((int)local_50[0]);
        if (local_60 != (float *)0x0) {
          FUN_0056e3b0((int)local_60);
        }
        FUN_0040c3eb(&local_60);
        FUN_00564a60((int)local_50[0]);
        if (local_60 != (float *)0x0) {
          FUN_0056e3b0((int)local_60);
        }
        FUN_0040c436(&local_60);
        piVar6 = local_50[0];
      }
      FUN_00564a60((int)piVar6);
      if (local_60 != (float *)0x0) {
        FUN_0056e3b0((int)local_60);
      }
    }
    local_64 = (uint)(*(int *)(param_2 + 0x1c) == 9);
    FUN_0047f22c((int)(local_50[0] + 0x17));
  }
  fVar2 = local_70;
  *(undefined4 *)((int)local_70 + 0x4c) = 0;
  local_5c = 0;
  local_44 = &local_70;
  local_40 = &local_64;
  local_60 = &local_48;
  local_64 = 1;
  local_48 = local_70;
  uStack_3c = 1;
  FUN_00515bac(&local_60);
  while (*(int *)((int)fVar2 + 0x4c) == 0) {
    Sleep(1);
  }
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00409fbe();
  FUN_0044acb6();
  piVar6 = local_68;
  FUN_0050e99f((int)local_68);
  FUN_0050eb69(piVar6);
  FUN_0050ed61();
  FUN_0050ef0a(param_2);
  iVar4 = FUN_0056a1a0("ENDURANCE",0);
  if (iVar4 != 0) {
    if ((*(int *)(param_2 + 0xc) == 0) && (*(int *)(param_2 + 0x1c) != 9)) {
      local_70 = 1.4013e-45;
      FUN_0047f22c(iVar4 + 0x5c);
    }
    else {
      local_70 = 0.0;
      FUN_0047f22c(iVar4 + 0x5c);
      FUN_00548270("F_Endurance_ENG");
    }
  }
  iVar4 = FUN_0056a1a0("TEAM",0);
  if (iVar4 != 0) {
    bVar9 = *(char *)(param_2 + 0x24) < '\x02';
    if (!bVar9) {
      FUN_00548270("F_Team_Eng");
    }
    local_70 = (float)(uint)bVar9;
    FUN_0047f22c(iVar4 + 0x5c);
  }
  iVar4 = FUN_0056a1a0("ExtremeNos",0);
  if (iVar4 != 0) {
    bVar9 = *(int *)(param_2 + 0x10) == 0;
    if (!bVar9) {
      FUN_00548270("F_NitrosExtreme_Eng");
    }
    local_70 = (float)(uint)bVar9;
    FUN_0047f22c(iVar4 + 0x5c);
  }
  iVar4 = FUN_0056a1a0("Prototype",0);
  if (iVar4 != 0) {
    bVar9 = *(int *)(param_2 + 0x14) == 0;
    if (!bVar9) {
      FUN_00548270("F_Prototype_eng");
    }
    local_70 = (float)(uint)bVar9;
    FUN_0047f22c(iVar4 + 0x5c);
  }
  iVar4 = FUN_0056a1a0("Car_Classification",0);
  if (iVar4 != 0) {
    iVar4 = iVar4 + 0x5c;
    if (*(int *)(param_2 + 0x44) == 2) {
      local_70 = 0.0;
      FUN_0047f22c(iVar4);
      pcVar1 = "F_SuperCar_eng";
    }
    else {
      if (*(int *)(param_2 + 0x44) != 1) {
        local_70 = 1.4013e-45;
        FUN_0047f22c(iVar4);
        goto LAB_0050fc86;
      }
      local_70 = 0.0;
      FUN_0047f22c(iVar4);
      pcVar1 = "F_MuscleCar_eng";
    }
    FUN_00548270(pcVar1);
  }
LAB_0050fc86:
  iVar4 = FUN_0056a1a0("GOALSTITLE",0);
  if (iVar4 != 0) {
    local_70 = 1.4013e-45;
    FUN_0047f22c(iVar4 + 0x5c);
  }
  FUN_00408cd6();
  FUN_0044acb6();
  FUN_0047f3fe();
  FUN_004bfbf8();
  FUN_004583e5();
  local_70 = 0.0;
  FUN_005f7410();
  iVar4 = (int)fStack_6c;
  iVar5 = (int)local_70;
  pfVar11 = &local_48;
  FUN_004bfbf8();
  FUN_004bfc3c((int *)pfVar11,iVar5,iVar4);
  if (*(int *)(DAT_007a08e8 + 0x4c) != 0) {
    FUN_005c5f40(local_50,"RT_video_screen2",(int)local_50);
    FUN_0042b278(&local_44);
    if (local_40 != (uint *)0x0) {
      local_68 = (int *)0x0;
      (**(code **)(*(int *)local_40[0x4b] + 0x20))(DAT_007d47d4);
      piVar6 = (int *)(**(code **)(*local_50[0] + 4))(&stack0xffffff88);
      uVar7 = FUN_005d43e0("lumTexture");
      FUN_005d3cb0(local_68,uVar7,piVar6);
      if (local_64 != 0) {
        FUN_0056f0d0();
        local_64 = 0;
      }
      FUN_0040c61c((int *)&local_70);
      uVar7 = DAT_0078daa8;
      piVar6 = (int *)FUN_005d43e0("lumStrength");
      FUN_005d3fd0((int)local_68,piVar6,uVar7);
      if (local_70 != 0.0) {
        FUN_0056f0d0();
      }
      FUN_0056f0d0();
    }
    FUN_0042a282((int)&local_44);
    FUN_0042a282((int)local_50);
  }
  FUN_005519e0((int)local_30);
  FUN_0056e3b0((int)local_34);
  FUN_0040c332((int *)&local_48);
  FUN_0040c332((int *)&local_60);
  __security_check_cookie(local_c ^ (uint)auStack_74);
  return;
}

