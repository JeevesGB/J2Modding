// FUN_004fdf94 at 004fdf94

void FUN_004fdf94(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  void *this;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar3;
  int *extraout_ECX_03;
  int *piVar4;
  int local_80;
  int *local_7c;
  char *local_78;
  int local_74;
  int local_70;
  char local_6c [32];
  char local_4c [32];
  char local_2c [36];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00408def();
  if ((iVar1 == 3) && (iVar1 = *param_1, (*(byte *)(*(int *)(iVar1 + 8) + 0x24) & 0x78) == 0)) {
    local_70 = *(int *)(DAT_007992a8 + 0x14);
    local_80 = 0;
    local_74 = 0;
    piVar4 = (int *)(DAT_007992b4 + 0x148);
    do {
      if (((local_70 == 1) &&
          (iVar2 = FUN_004f6765(local_74),
          *(int *)(*(int *)(iVar2 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8 == iVar1)) ||
         ((piVar4[-2] != 0 && (*piVar4 == iVar1)))) {
        local_80 = 1;
      }
      local_74 = local_74 + 1;
      piVar4 = piVar4 + 9;
    } while (local_74 < 3);
    if (local_80 == 0) goto LAB_004fe3f2;
  }
  local_80 = 0;
  if (((*(byte *)(*(int *)(*param_1 + 8) + 0x24) & 0x78) == 0) &&
     (((iVar1 = FUN_00408def(), iVar1 == 1 || (iVar1 = FUN_00408def(), iVar1 == 2)) ||
      (iVar1 = FUN_00408def(), iVar1 == 0)))) {
    piVar4 = FUN_00638b50(&local_70);
    FUN_00639400((int *)*piVar4,(int *)&local_7c,"skinned",0,1,3);
    FUN_0040c332(&local_70);
    FUN_00408def();
    FUN_00570730(extraout_ECX,local_2c,"%s_%s_amf");
    FUN_00570060(local_6c,local_2c);
    FUN_005700f0(local_6c,".jfs");
    iVar1 = (**(code **)(*local_7c + 4))(local_6c,0);
    if (iVar1 != 0) {
      FUN_00639400(local_7c,&local_70,local_2c,param_2,0,3);
      FUN_0044acb6();
      FUN_0040c332(&local_70);
      FUN_0044acb6();
      FUN_0044acb6();
    }
    FUN_0040c332((int *)&local_7c);
  }
  if ((DAT_007a0ad4 != 0) && ((*(int *)(DAT_007a08e8 + 0x4c) == 0 || (DAT_007a0950 != 0)))) {
    piVar4 = (int *)*param_1;
    iVar1 = piVar4[5];
    FUN_0040c3a8();
    FUN_0068c280(this,iVar1,piVar4);
  }
  iVar1 = FUN_00408def();
  if (iVar1 != 2) {
    local_78 = (char *)0x1;
    iVar1 = 0x58;
    local_7c = (int *)0x8;
    uVar3 = extraout_ECX_00;
    do {
      FUN_00570730(uVar3,local_4c,"%s_GridDetails_ExpressIdle%02d");
      iVar2 = FUN_006902d0();
      if (iVar2 == 0) {
        FUN_00570730(extraout_ECX_01,local_4c,"%s_GridDetails_ExpressIdle%02d");
        iVar2 = FUN_006902d0();
        uVar3 = extraout_ECX_02;
        if (iVar2 == 0) {
          *(undefined4 *)(iVar1 + *param_1) = 0;
        }
        else {
          *(undefined4 *)(iVar1 + *param_1) = 1;
        }
      }
      else {
        *(undefined4 *)(iVar1 + *param_1) = 2;
        uVar3 = extraout_ECX_01;
      }
      iVar1 = iVar1 + 4;
      local_78 = (char *)((int)local_78 + 1);
      local_7c = (int *)((int)local_7c + -1);
    } while (local_7c != (int *)0x0);
  }
  local_74 = 0;
  local_70 = 0;
  local_78 = s_ConvoIdle_0076d8cc;
  do {
    iVar1 = local_70;
    local_7c = (int *)0x0;
    do {
      FUN_0068e3f0();
      local_7c = local_7c + 6;
    } while ((int)local_7c < 0x1e0);
    *(undefined4 *)(iVar1 + 4 + param_1[3]) = 0;
    iVar2 = (*(int *)(*(int *)(*param_1 + 8) + 0x24) << 0x19) >> 0x1c;
    if (*(int *)(local_78 + 0x84) == iVar2) {
      if ((iVar2 == 2) || (iVar2 == 3)) {
        iVar2 = FUN_00408def();
        if ((iVar2 == 2) || (iVar2 = FUN_00408def(), iVar2 == 1)) goto LAB_004fe287;
      }
      else {
        iVar2 = FUN_00408def();
        if (*extraout_ECX_03 != iVar2) {
LAB_004fe287:
          if (*(int *)(*param_1 + 0x54) == 0) goto LAB_004fe392;
        }
      }
      iVar2 = (*(int *)(*(int *)(*param_1 + 8) + 0x24) << 0x19) >> 0x1c;
      if (iVar2 == 2) {
        FUN_004fe88b(local_74);
        iVar1 = local_70;
      }
      else if (((iVar2 != 0) || (iVar2 = FUN_00408def(), iVar2 != 3)) ||
              (iVar2 = FUN_004fed6a(param_1,local_74), iVar2 != 0)) {
        if (*(int *)(DAT_007a08e8 + 0x42c) == 0) {
          FUN_004fe403(param_1,*(undefined4 *)(*(int *)(*param_1 + 8) + 4),local_74);
        }
        if (*(int *)(iVar1 + 4 + param_1[3]) == 0) {
          if (*(int *)(*(int *)(*param_1 + 8) + 0x37c) == 0) {
            FUN_004fe403(param_1,"CommonMale",local_74);
          }
          else {
            FUN_004fe403(param_1,"CommonFemale",local_74);
            if (*(int *)(iVar1 + 4 + param_1[3]) == 0) {
              FUN_004fe403(param_1,"CommonMale",local_74);
              FUN_004320d2();
            }
          }
        }
        if (*(int *)(iVar1 + 4 + param_1[3]) == 0) {
          FUN_004320d2();
        }
      }
    }
LAB_004fe392:
    local_78 = local_78 + 0x94;
    local_74 = local_74 + 1;
    local_70 = iVar1 + 0x1e8;
  } while ((int)local_78 < 0x772894);
  local_70 = 0;
  FUN_0044acb6();
  FUN_0040c332(&local_70);
  local_70 = 0;
  FUN_0044acb6();
  FUN_0040c332(&local_70);
  FUN_0040c332(&local_80);
LAB_004fe3f2:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

