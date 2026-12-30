// FUN_0045890d at 0045890d

/* WARNING: Removing unreachable block (ram,0x00458be6) */

void FUN_0045890d(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5
                 ,int *param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  void *this;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_ECX_04;
  char *extraout_EDX;
  undefined4 uVar8;
  int **ppiVar9;
  undefined4 uStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  uint local_9c;
  int *piStack_98;
  int *local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *piStack_84;
  undefined4 *local_80;
  int *local_7c [2];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [48];
  int iStack_14;
  uint uStack_10;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&uStack_ac;
  local_9c = 0;
  param_1[1] = 0x4001;
  *param_1 = Car::vftable;
  local_80 = param_2;
  param_1[2] = 1;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[6] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x25] = 0;
  param_1[0x6a] = 0;
  local_94 = param_6;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7c] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9e] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 1;
  param_1[0xa9] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb2] = 0;
  param_1[0xb4] = 0;
  param_1[0xb6] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe7] = 0xffffffff;
  FUN_005706a0(local_7c);
  (**(code **)(*local_7c[0] + 0x18))();
  param_1[0x76] = 0;
  param_1[0xf] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  uStack_ac = uStack_ac & 0xffffff;
  fStack_a8 = 0.0;
  uStack_a4 = CONCAT31(uStack_a4._1_3_,1);
  for (iVar3 = 0; iVar3 < 1; iVar3 = iVar3 + 1) {
    fVar1 = (&fStack_a8)[iVar3];
    *(undefined1 *)((int)&uStack_a4 + iVar3 + 1) = *(undefined1 *)((int)&uStack_ac + iVar3 + 3);
    (&piStack_a0)[iVar3] = (int *)SQRT(fVar1);
  }
  param_1[3] = uStack_a4;
  param_1[4] = piStack_a0;
  fStack_a8 = DAT_007a08e8;
  piStack_98 = (int *)*local_80;
  param_1[0xc5] = 0xbf4ccccd;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x9d] = 0;
  param_1[0xaa] = local_80;
  local_80[0x96e] = 0x40a00000;
  local_80[0x96e] = 0x40a00000;
  FUN_004593f7(param_1,param_5);
  *(undefined4 *)(*(int *)((int)DAT_007a08e8 + 0x1c) + 0x24) = 0;
  FUN_00462b78();
  FUN_005b8ad0((int)&uStack_a4,param_1 + 0xaf);
  FUN_004181f5();
  FUN_0042a282((int)&uStack_a4);
  if (param_1[6] == 0) {
    FUN_00462b78();
    FUN_004320d2();
  }
  piStack_a0 = (int *)0x0;
  FUN_004181f5();
  FUN_0042a282((int)&uStack_a4);
  param_1[0xb7] = 0;
  if ((*(byte *)(param_1[0xaa] + 0x25c4) & 0x38) != 0) {
    piStack_a0 = (int *)0x0;
    FUN_0059c4b0(*(int **)((int)DAT_007a08e8 + 0x1c),(int)&uStack_90,0);
    iVar3 = FUN_00431ba0();
    uStack_ac = CONCAT13(*(int *)(iVar3 + 4) == 0,(undefined3)uStack_ac);
    FUN_0042a1e1((int)&uStack_90);
    if (uStack_ac._3_1_ != '\0') {
      FUN_004320d2();
    }
    if (piStack_a0 != (int *)0x0) {
      FUN_005a1f60((int)&uStack_90);
      FUN_004181f5();
      FUN_0042a282((int)&uStack_90);
      FUN_0059fcd0(param_1[0xb6]);
      *(uint *)(param_1[0xb6] + 0x148) = *(uint *)(param_1[0xb6] + 0x148) | 0x800;
      param_1[0xb8] = 0;
      param_1[0xb9] = 1;
      (**(code **)(*piStack_a0 + 0x20))();
      (**(code **)(**(int **)((int)DAT_007a08e8 + 0x10) + 0x2c))(param_1[0xb7]);
    }
    FUN_0042a1e1((int)&uStack_a4);
  }
  fVar1 = DAT_007a08e8;
  *(undefined4 *)(*(int *)((int)DAT_007a08e8 + 0x1c) + 0x24) = 1;
  uStack_74 = 0;
  FUN_0059c4b0(*(int **)((int)fVar1 + 0x1c),(int)&uStack_90,0);
  iVar3 = FUN_00431ba0();
  uStack_ac = CONCAT13(*(int *)(iVar3 + 4) == 0,(undefined3)uStack_ac);
  FUN_0042a1e1((int)&uStack_90);
  if (uStack_ac._3_1_ != '\0') {
    FUN_004320d2();
  }
  FUN_005a1f60((int)&uStack_90);
  FUN_004181f5();
  FUN_0042a282((int)&uStack_90);
  FUN_0059fcd0(param_1[0xb4]);
  *(uint *)(param_1[0xb4] + 0x148) = *(uint *)(param_1[0xb4] + 0x148) | 0x800;
  FUN_00408bbb((int)fStack_a8);
  param_1[0x26] = 0;
  piVar4 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_0056e300(0xb4c,0x10,0,0,piVar4);
  if (puVar5 == (undefined4 *)0x0) {
    uVar6 = 0;
  }
  else {
    FUN_0042b359();
    local_9c = 1;
    uVar6 = FUN_004748da(param_1 + 5,local_80,puVar5,param_1 + 3,(int *)&fStack_a8,param_3,param_4,
                         param_5);
  }
  param_1[0x85] = uVar6;
  if ((local_9c & 1) != 0) {
    FUN_0040c332((int *)&fStack_a8);
  }
  FUN_00476bac(param_1[0x85]);
  local_9c = 0;
  FUN_00462b88();
  FUN_00570730(extraout_ECX,extraout_EDX,"cars\\%s");
  FUN_00462b88();
  FUN_00570730(extraout_ECX_00,(char *)(param_1 + 0x4a),"physics_%s.txt");
  FUN_0042b359();
  FUN_00462e0a(piStack_98,(int *)&piStack_98,param_4,(int *)&fStack_a8,local_94);
  FUN_0040c332((int *)&fStack_a8);
  if (param_4 != 0) {
    FUN_004597c4();
  }
  ppiVar9 = &local_94;
  (**(code **)(*piStack_98 + 0x14))();
  FUN_004579f8(ppiVar9);
  FUN_0042a213();
  if (uStack_ac != 0) {
    FUN_0056f0d0();
    uStack_ac = 0;
  }
  if (piStack_98 != (int *)0x0) {
    FUN_0056f0d0();
  }
  iVar3 = __stricmp((char *)(param_1 + 0x2a),"cars\\UI_CAR");
  if (iVar3 != 0) {
    FUN_0045a9d6(piStack_84,(int *)&piStack_a0);
  }
  param_1[0xe4] = *(undefined4 *)(piStack_a0[0x47] + 0x50);
  param_1[0xe5] = *(undefined4 *)(piStack_a0[0x48] + 0x50);
  iVar3 = piStack_a0[0x4b];
  param_1[0x7d] = 0;
  param_1[0xe6] = iVar3;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x6b] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x1a] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x1e] = 0;
  piVar4 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x10ec,0x10,0,0,piVar4);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0064fb50((int)(param_1 + 5),(int *)&piStack_a0);
  }
  if (iVar3 != 0) {
    if ((*(uint *)(iVar3 + 4) & 0x40000000) != 0) {
      FUN_0056f0d0();
      iVar3 = 0;
    }
    if (iVar3 != 0) {
      LOCK();
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 0x8000000;
      UNLOCK();
    }
  }
  if (iVar3 != param_1[0x6a]) {
    if (iVar3 != 0) {
      FUN_0056f0c0();
    }
    iVar2 = param_1[0x6a];
    param_1[0x6a] = iVar3;
    if (iVar2 != 0) {
      FUN_0056f0d0();
    }
  }
  if (iVar3 != 0) {
    FUN_0056f0d0();
  }
  iVar3 = param_1[0x6a];
  *(undefined1 **)(iVar3 + 0xf8c) = &LAB_0045d7b2;
  *(undefined4 **)(iVar3 + 0xf90) = param_1;
  iVar3 = param_1[0x6a];
  *(undefined4 *)(iVar3 + 0x14) = 8;
  FUN_0065a070(iVar3);
  FUN_0064e1d0(param_1[0x6a]);
  FUN_00459806();
  FUN_00650550();
  param_1[0x86] = 1;
  FUN_00650410(this,1);
  uVar6 = 0;
  uVar8 = 0x447a0000;
  local_94 = (int *)0x0;
  uStack_90 = 0x447a0000;
  uStack_8c = 0;
  FUN_0065ee80(param_1[0x6a]);
  uStack_74 = 0x3f800000;
  uStack_60 = 0x3f800000;
  uStack_4c = 0x3f800000;
  uStack_70 = uVar6;
  uStack_6c = uVar6;
  uStack_68 = uVar6;
  uStack_64 = uVar6;
  uStack_5c = uVar6;
  uStack_58 = uVar8;
  uStack_54 = uVar6;
  uStack_50 = uVar6;
  uStack_48 = uVar6;
  FUN_005b69d0((undefined8 *)&uStack_74);
  local_94 = (int *)0x0;
  uStack_90 = 0;
  uStack_8c = 0;
  FUN_0065f7d0();
  local_94 = (int *)0x0;
  uStack_90 = 0;
  uStack_8c = 0;
  FUN_0065faf0(param_1[0x6a]);
  *(uint *)(param_1[0x6a] + 0x10e4) = *(uint *)(param_1[0x6a] + 0x10e4) & 0xfffffeff;
  param_1[0x88] = 0;
  param_1[0x6c] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x8d] = 0;
  param_1[0x8c] = 0;
  param_1[0x70] = 0;
  param_1[0x9f] = 0;
  param_1[0xa6] = 0;
  piVar4 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_0056e300(0x20,0x10,0,0,piVar4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_0048c271(puVar5);
  }
  param_1[0xb1] = puVar5;
  param_1[0x27] = 0;
  param_1[0x9c] = 0;
  param_1[0xda] = 0;
  param_1[0xdc] = 0;
  param_1[0xe3] = 0;
  param_1[0x97] = 0x3f000000;
  param_1[0x77] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xb8] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  piVar4 = (int *)FUN_004012fd();
  iVar3 = extraout_ECX_01;
  if (*(int *)(*piVar4 + 0xc) == 2) {
    FUN_0063efd0();
    iVar3 = extraout_ECX_02;
  }
  if (piStack_98 != (int *)0x0) {
    FUN_0056f0d0();
    iVar3 = extraout_ECX_03;
  }
  FUN_00603510((int *)&stack0xffffff40);
  pcVar7 = FUN_00462b88();
  FUN_00458433(extraout_ECX_04,pcVar7,iVar3);
  FUN_0045847f(auStack_44,(int)(param_1 + 5));
  FUN_00462b88();
  FUN_004320d2();
  if (*(int *)(param_1[0x85] + 0x174) != 0) {
    FUN_00480141();
    if (uStack_a4 != 0) {
      FUN_00457e7f();
    }
    FUN_0047f2d8();
  }
  if (iStack_14 != 0) {
    FUN_0056f0d0();
    iStack_14 = 0;
  }
  FUN_0056f0d0();
  FUN_0056f0d0();
  FUN_0042a1e1((int)local_7c);
  FUN_0056f0d0();
  __security_check_cookie(uStack_10 ^ (uint)&stack0xffffff50);
  return;
}

