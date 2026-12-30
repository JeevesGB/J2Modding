// FUN_004b5758 at 004b5758

void __fastcall FUN_004b5758(int param_1)

{
  ushort *puVar1;
  short *psVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  float10 fVar7;
  int iVar8;
  undefined1 auStack_94 [4];
  uint local_90;
  float local_8c;
  char local_85;
  undefined4 *local_84;
  int local_80;
  int local_7c;
  int local_70 [4];
  int local_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_94;
  iVar8 = 1;
  iVar5 = param_1;
  iVar3 = FUN_004a99a3();
  FUN_004aa90b(iVar5,iVar3,iVar8);
  uVar4 = FUN_0056a1a0("EDITMENU",0);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  uVar4 = FUN_0056a1a0("DISTANCEHIDE",0);
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  uVar4 = FUN_0056a1a0("MODEHIDE",0);
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  uVar4 = FUN_0056a1a0("DATEHIDE",0);
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  uVar4 = FUN_0056a1a0("ORIGINHIDE",0);
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  uVar4 = FUN_0056a1a0("LOCATIONNAMEHIDE",0);
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  uVar4 = FUN_0056a1a0("LAPNUMBERSHIDE",0);
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  uVar4 = FUN_0056a1a0("CARNUMBERSHIDE",0);
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  uVar4 = FUN_0056a1a0("DIFFICULTYTEXTHIDE",0);
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  uVar4 = FUN_0056a1a0("PICTUREBOX1",0);
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  uVar4 = FUN_0056a1a0("FLAGBOX",0);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar4 = FUN_0056a1a0("ROUTE",0);
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  uVar4 = FUN_0056a1a0("CHALLENGETYPE",0);
  *(undefined4 *)(param_1 + 0x3c) = uVar4;
  iVar5 = FUN_004a99a3();
  puVar6 = FUN_004ac8b5(iVar5);
  local_84 = puVar6;
  if (puVar6[6] == 0) {
    FUN_00564870(*(int *)(param_1 + 0x38),-1);
    puVar6 = local_84;
  }
  else {
    FUN_0040c436(local_60);
    FUN_005649e0();
    if (local_60[0] != 0) {
      FUN_0056e3b0(local_60[0]);
    }
  }
  FUN_0040c436(local_60);
  FUN_005649e0();
  FUN_0040c570(*(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + puVar6[1] * 4)
                         + 4));
  FUN_00570730(extraout_ECX,local_50,"Racelab_%s");
  FUN_00548270(local_50);
  local_85 = *(int *)(*(int *)(param_1 + 0x10) + 0x130) == 0;
  local_8c = 0.0;
  FUN_0040c61c((int *)&local_8c);
  local_8c = (float)(uint)(local_85 != '\0');
  FUN_0047f22c(*(int *)(param_1 + 0x10) + 0x5c);
  iVar5 = FUN_004a99a3();
  FUN_00555530(*(uint *)(iVar5 + 0x18));
  FUN_00564960();
  FUN_00570730(extraout_ECX_00,local_50,"%d ");
  local_7c = local_80;
  FUN_0040c5ba(local_50);
  if (puVar6[2] == 1) {
    psVar2 = *(short **)(DAT_007b5a74 + 0x1868);
  }
  else {
    psVar2 = *(short **)(DAT_007b5a74 + 0x5c4);
  }
  FUN_004c04e6(psVar2);
  FUN_00564960();
  local_7c = local_80;
  FUN_00570730(extraout_ECX_01,local_50,"%d ");
  FUN_0040c5ba(local_50);
  if ((puVar6[10] - puVar6[9] & 0xfffffffc) == 4) {
    psVar2 = *(short **)(DAT_007b5a74 + 0xab4);
  }
  else {
    psVar2 = *(short **)(DAT_007b5a74 + 0x658);
  }
  FUN_004c04e6(psVar2);
  FUN_00564960();
  FUN_0049db56();
  FUN_005649e0();
  uVar4 = 0;
  if (local_70[0] != 0) {
    FUN_0056e3b0(local_70[0]);
    uVar4 = extraout_ECX_02;
  }
  FUN_00409a6f(uVar4,local_50);
  FUN_00564960();
  FUN_00409a8b(extraout_ECX_03,local_50);
  local_90 = *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 100);
  fVar7 = FUN_00424736();
  local_8c = (float)(fVar7 * (float10)(int)puVar6[2]);
  FUN_00570730(extraout_ECX_04,local_50,"%.01f ");
  FUN_00564960();
  FUN_0040c436(local_70);
  FUN_00564a60(*(int *)(param_1 + 0x30));
  if (local_70[0] != 0) {
    FUN_0056e3b0(local_70[0]);
  }
  FUN_0040c436(local_70);
  FUN_005649e0();
  iVar5 = DAT_007a08e8;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  (**(code **)(**(int **)(iVar5 + 0x3d8) + 0x34))();
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00409fbe();
  FUN_0044acb6();
  FUN_00570730(local_84[1],local_50,"Flyer_%s_Eng");
  FUN_00548270(local_50);
  FUN_00408cd6();
  FUN_0044acb6();
  puVar6 = local_84;
  iVar3 = *(int *)(param_1 + 0x30) + 0x5c;
  iVar5 = local_84[6];
  if (iVar5 != 0xc) {
    local_90 = 0;
    FUN_0047f22c(iVar3);
  }
  else {
    local_90 = 1;
    FUN_0047f22c(iVar3);
  }
  local_90 = (uint)(iVar5 == 0xc);
  FUN_0047f22c(*(int *)(param_1 + 0x28) + 0x5c);
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x1e4) = 1;
  iVar5 = puVar6[5];
  if ((iVar5 == 0) && (puVar6[6] == 1)) {
    local_90 = 0;
    FUN_0047f22c(*(int *)(param_1 + 0x3c) + 0x5c);
  }
  else if ((iVar5 == 1) && (puVar6[6] == 0xc)) {
    local_90 = 0;
    FUN_0047f22c(*(int *)(param_1 + 0x3c) + 0x5c);
  }
  else if ((iVar5 == 0) && (puVar6[6] == 2)) {
    local_90 = 0;
    FUN_0047f22c(*(int *)(param_1 + 0x3c) + 0x5c);
  }
  else {
    if ((iVar5 != 1) || (puVar6[6] != 0xb)) {
      local_90 = 1;
      FUN_0047f22c(*(int *)(param_1 + 0x3c) + 0x5c);
      goto LAB_004b5d2f;
    }
    local_90 = 0;
    FUN_0047f22c(*(int *)(param_1 + 0x3c) + 0x5c);
  }
  FUN_00564870(*(int *)(param_1 + 0x3c),-1);
  FUN_00565d10();
LAB_004b5d2f:
  iVar5 = *(int *)(param_1 + 0x3c);
  puVar1 = (ushort *)(iVar5 + 0x1f8);
  *puVar1 = *puVar1 | 0x30;
  *(undefined4 *)(iVar5 + 0x1e8) = 0;
  FUN_0040c332((int *)&local_8c);
  if (local_70[0] != 0) {
    FUN_0056e3b0(local_70[0]);
  }
  if (local_80 != 0) {
    FUN_0056e3b0(local_80);
  }
  if (local_60[0] != 0) {
    FUN_0056e3b0(local_60[0]);
  }
  __security_check_cookie(local_c ^ (uint)auStack_94);
  return;
}

