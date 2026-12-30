// FUN_005296f8 at 005296f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005296f8(void *this,int param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  char *pcVar6;
  void *pvStack_bc;
  void *local_b8 [2];
  int local_b0;
  uint local_ac [4];
  uint uStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  int aiStack_74 [4];
  int aiStack_64 [4];
  char acStack_54 [68];
  uint uStack_10;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&pvStack_bc;
  local_ac[0] = *(uint *)(param_1 + 0x148);
  local_b0 = *(int *)(param_1 + 0xcc);
  local_b8[0] = this;
  iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x28))(0);
  if (iVar1 == 0) {
    pcVar6 = "BUT_SELECT_LB_CONTROLLER";
    pcVar2 = (char *)FUN_005485c0();
    iVar1 = __stricmp(pcVar2,pcVar6);
    if (iVar1 == 0) {
      piVar3 = (int *)FUN_00552390("BUT_SELECT_LB");
      FUN_00548490(*(undefined4 *)((int)pvStack_bc + 0x14),piVar3);
      FUN_0040c61c((int *)local_b8);
      this = pvStack_bc;
    }
    pcVar6 = "BUT_SELECT_RB_CONTROLLER";
    pcVar2 = (char *)FUN_005485c0();
    iVar1 = __stricmp(pcVar2,pcVar6);
    if (iVar1 == 0) {
      pcVar2 = "BUT_SELECT_RB";
      goto LAB_0052980a;
    }
  }
  else {
    pcVar6 = "BUT_SELECT_LB";
    pcVar2 = (char *)FUN_005485c0();
    iVar1 = __stricmp(pcVar2,pcVar6);
    if (iVar1 == 0) {
      piVar3 = (int *)FUN_00552390("BUT_SELECT_LB_CONTROLLER");
      FUN_00548490(*(undefined4 *)((int)pvStack_bc + 0x14),piVar3);
      FUN_0040c61c((int *)local_b8);
      this = pvStack_bc;
    }
    pcVar6 = "BUT_SELECT_RB";
    pcVar2 = (char *)FUN_005485c0();
    iVar1 = __stricmp(pcVar2,pcVar6);
    if (iVar1 == 0) {
      pcVar2 = "BUT_SELECT_RB_CONTROLLER";
LAB_0052980a:
      piVar3 = (int *)FUN_00552390(pcVar2);
      FUN_00548490(*(undefined4 *)((int)pvStack_bc + 0x18),piVar3);
      FUN_0040c61c((int *)local_b8);
      this = pvStack_bc;
    }
  }
  iVar1 = FUN_004c219d();
  if (iVar1 != 0) goto LAB_00529be5;
  iVar1 = FUN_004c928a();
  if ((iVar1 == 4) && (iVar1 = FUN_00550d40(), iVar1 != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xbc) = 1;
  }
  iVar1 = FUN_004c928a();
  if ((((iVar1 == 0) && (*(int *)(DAT_007a08e8 + 0x4f4) != 3)) &&
      (*(int *)(DAT_007a08e8 + 0x4f0) == 0)) && (iVar1 = FUN_00550d40(), iVar1 != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xbc) = 1;
    FUN_005520a0(0,0);
    FUN_004cea2e();
    FUN_00408529();
    FUN_004ccfc6();
    FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"careerToMain_wipe",0xe,0x3f000000);
    this = pvStack_bc;
  }
  iVar1 = *(int *)(param_1 + 0xcc);
  if (*(int *)(iVar1 + 0xb8) != 0) goto LAB_00529be5;
  if (local_b0 == 5) {
    if (*(int *)((int)this + 0x1c) == 0) {
      pcVar2 = "Net2_CustomRaceSearchSettings";
      uVar5 = 1;
LAB_00529951:
      FUN_00551ae0(iVar1,uVar5,pcVar2);
      goto LAB_00529be5;
    }
  }
  else {
    if (((local_b0 == 8) || (local_b0 == 9)) && (*(int *)((int)this + 0x1c) == 0)) {
      iVar1 = 6;
      pbVar4 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      do {
        *pbVar4 = *pbVar4 | 1;
        pbVar4 = pbVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      DAT_007a09fc = 1;
      DAT_007988e0 = (uint)(local_b0 != 8);
      DAT_007988e8 = 0xffffffff;
      iVar1 = FUN_004c974e();
      FUN_004c93fa(iVar1);
      iVar1 = *(int *)(DAT_007a08e8 + 0x370);
      FUN_00524d88();
      if (local_b0 != 8) {
        uStack_98 = *(undefined4 *)(iVar1 + 0xe0);
        uStack_94 = *(undefined1 *)(iVar1 + 0xe4);
        uStack_93 = *(undefined1 *)(iVar1 + 0xe5);
        uStack_92 = *(undefined1 *)(iVar1 + 0xe6);
        uStack_90 = *(undefined4 *)(iVar1 + 0xe8);
        uStack_8c = *(undefined1 *)(iVar1 + 0xec);
      }
      else {
        uStack_98 = *(undefined4 *)(iVar1 + 0xd0);
        uStack_94 = *(undefined1 *)(iVar1 + 0xd4);
        uStack_93 = *(undefined1 *)(iVar1 + 0xd5);
        uStack_92 = *(undefined1 *)(iVar1 + 0xd6);
        uStack_90 = *(undefined4 *)(iVar1 + 0xd8);
        uStack_8c = *(undefined1 *)(iVar1 + 0xdc);
      }
      uStack_9c = (uint)(local_b0 != 8);
      FUN_004c80b2(extraout_ECX);
      FUN_0052031b(*(int *)(DAT_007992bc + 0x54));
      _DAT_00780094 = 0;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"SelectCarMake");
      goto LAB_00529be5;
    }
    if (local_b0 == 6) {
      if (*(int *)((int)this + 0x1c) == 0) {
        pcVar2 = "Net2_PlayerList";
        _DAT_00780688 = param_1;
        *(undefined4 *)((int)this + 0x1c) = 1;
        iVar1 = *(int *)(param_1 + 0xcc);
        uVar5 = 6;
        goto LAB_00529951;
      }
    }
    else if ((local_b0 == 0xc) && (*(int *)((int)this + 0x1c) == 0)) {
      FUN_004c9732();
      FUN_005520a0(0,0);
      FUN_0040c436(aiStack_74);
      FUN_0040c436(aiStack_64);
      FUN_0040c436(local_ac);
      FUN_005513a0(0,(int *)local_ac,aiStack_64,aiStack_74,0,0);
      if (local_ac[0] != 0) {
        FUN_0056e3b0(local_ac[0]);
      }
      if (aiStack_64[0] != 0) {
        FUN_0056e3b0(aiStack_64[0]);
      }
      this = pvStack_bc;
      if (aiStack_74[0] != 0) {
        FUN_0056e3b0(aiStack_74[0]);
        this = pvStack_bc;
      }
    }
  }
  FUN_0040c3c2(local_ac);
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_0040c480(local_ac);
    FUN_00570730(extraout_ECX_00,acStack_54," %d");
    FUN_0040c4c2(local_ac);
    FUN_005649e0();
  }
  if (local_ac[0] != 0) {
    FUN_0056e3b0(local_ac[0]);
  }
LAB_00529be5:
  __security_check_cookie(uStack_10 ^ (uint)&stack0xffffff40);
  return;
}

