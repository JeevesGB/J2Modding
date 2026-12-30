// FUN_00440cfe at 00440cfe

void FUN_00440cfe(int param_1)

{
  void *this;
  uint uVar1;
  int iVar2;
  int *piVar3;
  void *this_00;
  void *this_01;
  void *this_02;
  uint uVar4;
  undefined4 extraout_ECX;
  char *pcVar5;
  int iVar6;
  uint local_5c;
  int local_58;
  int local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_5c;
  local_54 = *(int *)(param_1 + 0x148);
  local_58 = FUN_0056a1a0("Menu",0);
  iVar2 = DAT_007a08e8;
  local_5c = *(uint *)(DAT_007987e0 + 0xc);
  this = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  *(float *)((int)this + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_0041293c(this,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar2 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  FUN_00440647(param_1);
  if (local_54 == 5) {
    iVar2 = FUN_00555d30();
    DAT_007987e8 = (int)*(float *)(iVar2 + 0x10c);
    if (*(int *)(DAT_007987e8 * 0x1e8 + 4 + *(int *)(local_5c + 0xc)) == 0) goto LAB_00441055;
    if (DAT_007987e8 - 0x49U < 0x2a) {
      iVar2 = FUN_00466e86(0);
      *(undefined4 *)(*(int *)(iVar2 + 0x1a8) + 0xf48) = 1;
      FUN_0065e770();
      iVar2 = *(int *)(DAT_007987e0 + 0x14);
      if (iVar2 != 0) {
        FUN_0056f0c0();
      }
      piVar3 = (int *)FUN_00466e86(0);
      FUN_00459b5c(piVar3,iVar2);
      FUN_004fdf94(*(int **)(DAT_007987e0 + 0xc),0);
      DAT_00798794 = 1;
      if (DAT_007987ec == 0) {
        pcVar5 = "DriverCam_RightProfile";
      }
      else if (DAT_007987ec == 1) {
        pcVar5 = "DriverCam_Windshield";
      }
      else if (DAT_007987ec == 2) {
        pcVar5 = "DriverCam_LeftWindow";
      }
      else if (DAT_007987ec == 3) {
        pcVar5 = "DriverCam_RightProfileCloseup";
      }
      else {
        if (DAT_007987ec != 5) goto LAB_00440f55;
        pcVar5 = "DriverCam_Face";
      }
      FUN_004152a3(this_00,pcVar5,0,0,0);
    }
    else {
      FUN_00466e86(0);
      FUN_00459c66();
      FUN_004fdf94(*(int **)(DAT_007987e0 + 0xc),0);
      DAT_00798794 = 0;
      FUN_0043363f(DAT_007987e0,0.006981317);
      FUN_006910c0(this_01,(int *)(*(int *)(DAT_007987e0 + 0x14) + 0x138),
                   *(int *)(DAT_007987e0 + 0x14));
      if (DAT_007987e4 == 0) {
        pcVar5 = "CharacterDebugCloseUp";
      }
      else {
        pcVar5 = "CharacterDebug";
      }
      FUN_004152a3(this_02,pcVar5,0,0,0);
    }
LAB_00440f55:
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"CharDebug_SelectVariant");
  }
  iVar2 = DAT_007987e0;
  if (local_54 == 6) {
    local_5c = 0;
    uVar4 = 0;
    piVar3 = (int *)(DAT_007987e0 + 0x58);
    do {
      uVar4 = uVar4 + 1;
      uVar1 = uVar4;
      if (*piVar3 == 0) break;
      piVar3 = piVar3 + 1;
      uVar1 = local_5c;
    } while (uVar4 < 8);
    local_5c = uVar1;
    uVar4 = FUN_004010f2();
    local_5c = (uVar4 % local_5c) * 4 + 0x58;
    if ((*(int *)(local_5c + iVar2) == 2) || (*(int *)(local_5c + iVar2) == 1)) {
      FUN_00570730(extraout_ECX,local_50,"%s_GridDetails_ExpressIdle%02d");
      iVar2 = DAT_007987e0;
    }
    if (*(int *)(local_5c + iVar2) == 0) goto LAB_00441055;
    local_5c = *(uint *)(iVar2 + 0x14);
    iVar6 = 0;
    iVar2 = FUN_006902d0();
    FUN_0068c510(iVar2,iVar6);
  }
  if (local_54 == 0xc) {
    iVar2 = local_58 + 0x5c;
    if (*(int *)(iVar2 + (uint)(*(uint *)(local_58 + 100) < *(uint *)(local_58 + 0x68)) * 4) == 0) {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"CharDebug_SelectChar");
    }
    else {
      local_58 = 0;
      FUN_0047f22c(iVar2);
    }
  }
LAB_00441055:
  __security_check_cookie(local_c ^ (uint)&local_5c);
  return;
}

