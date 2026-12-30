// FUN_00419819 at 00419819

void __thiscall FUN_00419819(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar2 = *(int *)this;
  bVar5 = *(int *)(DAT_007992a8 + 0x1c) != 1;
  local_10 = 0;
  local_c = 0;
  if (*(int *)((int)this + 0xc) == 0) {
    return;
  }
  if (*(int *)(*(int *)((int)this + 0xc) + 0x30c) != 0) {
    FUN_0048210c(1);
  }
  iVar4 = DAT_007a08e8;
  if ((*(int *)(DAT_007a08e8 + 0x428) != 0) && ((param_1 == 2 || (param_1 == 8)))) {
    param_1 = 0;
  }
  iVar6 = *(int *)this;
  if (iVar6 == 0) {
    local_10 = 0x2d;
    local_c = 0x2f;
  }
  else if (iVar6 == 1) {
    local_10 = 0x1b;
    local_c = 0x1f;
  }
  if (param_1 == -1) {
    param_1 = *(int *)((int)this + 0x34);
  }
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(int *)((int)this + 0x34) = param_1;
  switch(param_1) {
  case 0:
    iVar4 = *(int *)(iVar4 + 0x3a4);
    if (bVar5) {
      pcVar8 = "CircuitChaseCam_1";
    }
    else {
      pcVar8 = "DriftChaseCam_1";
    }
    break;
  case 1:
    iVar4 = *(int *)(iVar4 + 0x3a4);
    if (bVar5) {
      pcVar8 = "CircuitChaseCam_2";
    }
    else {
      pcVar8 = "DriftChaseCam_2";
    }
    break;
  case 2:
    uVar7 = 1;
    iVar6 = 0;
    iVar4 = *(int *)(iVar4 + 0x3a4);
    FUN_004153c2("CarRaceInterior");
    FUN_0040ece3(*(float *)(iVar4 + 0x66c + iVar2 * 8),iVar6,uVar7);
    puVar1 = (undefined4 *)FUN_00415286(*(int *)this);
    FUN_005c7ed0(*puVar1,0x1bf);
    puVar1 = (undefined4 *)FUN_00415286(*(int *)this);
    FUN_005c7ed0(*puVar1,local_c);
    pcVar8 = "VP_CONFIG_FULL";
    iVar2 = FUN_00409884(*(int *)this);
    FUN_004167e2(iVar2,pcVar8);
    if (*(int *)(*(int *)((int)this + 0xc) + 0x30c) != 0) {
      FUN_0048210c(0);
      FUN_0068bc00();
    }
    goto switchD_004198c4_default;
  case 3:
    pcVar8 = "BumperCam_1";
    goto LAB_004199d4;
  case 4:
    pcVar8 = "BumperCam_2";
LAB_004199d4:
    uVar7 = 1;
    iVar6 = 0;
    *(undefined4 *)((int)this + 0x1c) = 1;
    iVar4 = *(int *)(iVar4 + 0x3a4);
    FUN_004153c2(pcVar8);
    FUN_0040ece3(*(float *)(iVar4 + 0x66c + iVar2 * 8),iVar6,uVar7);
    puVar1 = (undefined4 *)FUN_00415286(*(int *)this);
    FUN_005c7fa0(*puVar1,0x1bf);
    puVar1 = (undefined4 *)FUN_00415286(*(int *)this);
    FUN_005c7ed0(*puVar1,local_10);
    if (*(int *)(DAT_007a08e8 + 0x428) == 0) goto switchD_004198c4_default;
    goto LAB_00419b24;
  case 5:
    *(undefined4 *)((int)this + 0x1c) = 1;
  case 8:
    pcVar8 = "BumperCam_Rev";
LAB_00419a5f:
    uVar7 = 1;
    iVar6 = 0;
    iVar4 = *(int *)(iVar4 + 0x3a4);
    FUN_004153c2(pcVar8);
    FUN_0040ece3(*(float *)(iVar4 + 0x66c + iVar2 * 8),iVar6,uVar7);
    puVar1 = (undefined4 *)FUN_00415286(*(int *)this);
    FUN_005c7fa0(*puVar1,0x1bf);
    puVar1 = (undefined4 *)FUN_00415286(*(int *)this);
    goto LAB_00419b1d;
  case 6:
    *(undefined4 *)((int)this + 0x1c) = 1;
    pcVar8 = "BumperCam_Left";
    goto LAB_00419a5f;
  case 7:
    *(undefined4 *)((int)this + 0x1c) = 1;
    pcVar8 = "BumperCam_Right";
    goto LAB_00419a5f;
  case 9:
    iVar4 = *(int *)(iVar4 + 0x3a4);
    pcVar8 = "DebugChopperCam_1";
    break;
  case 10:
    iVar4 = *(int *)(iVar4 + 0x3a4);
    pcVar8 = "DebugChopperCam_2";
    break;
  case 0xb:
    iVar4 = *(int *)(iVar4 + 0x3a4);
    pcVar8 = "DebugCharacterCam";
    break;
  case 0xc:
    goto LAB_00419b0d;
  default:
    goto switchD_004198c4_default;
  }
  uVar7 = 1;
  iVar6 = 0;
  FUN_004153c2(pcVar8);
  FUN_0040ece3(*(float *)(iVar4 + 0x66c + iVar2 * 8),iVar6,uVar7);
  iVar6 = *(int *)this;
LAB_00419b0d:
  puVar1 = (undefined4 *)FUN_00415286(iVar6);
  local_10 = 0x1bf;
LAB_00419b1d:
  FUN_005c7ed0(*puVar1,local_10);
LAB_00419b24:
  pcVar8 = "VP_CONFIG_FULL";
  iVar2 = FUN_00409884(*(int *)this);
  FUN_004167e2(iVar2,pcVar8);
switchD_004198c4_default:
  if (((*(int *)((int)this + 0x1c) == 0) && (*(int *)((int)this + 0x34) != 2)) &&
     (*(int *)((int)this + 0x34) != 8)) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  puVar3 = (uint *)(*(int *)(*(int *)((int)this + 0xc) + 0x214) + 0xb18);
  *puVar3 = *puVar3 ^ (iVar2 << 5 ^ *puVar3) & 0x20;
  return;
}

