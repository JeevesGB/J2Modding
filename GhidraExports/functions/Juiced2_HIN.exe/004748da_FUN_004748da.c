// FUN_004748da at 004748da

void __fastcall
FUN_004748da(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
            undefined4 param_6,int param_7,int param_8)

{
  uint *puVar1;
  char cVar2;
  float fVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_114 [4];
  uint local_110;
  int local_10c;
  int *local_108;
  undefined4 *local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [4];
  int *local_ec;
  undefined4 local_e8;
  undefined1 auStack_e4 [4];
  int *local_e0;
  int *local_d8;
  undefined1 local_d4 [4];
  undefined4 local_d0;
  undefined4 *local_cc;
  undefined4 *local_c8;
  int iStack_a4;
  char local_90 [12];
  float local_84;
  float local_74;
  float local_64;
  char local_50 [52];
  uint uStack_1c;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_114;
  local_110 = 0;
  local_d8 = param_5;
  param_3[1] = 0x4001;
  *param_3 = CCarModel::vftable;
  param_3[2] = *param_4;
  param_3[3] = param_4[1];
  local_104 = (undefined4 *)param_1;
  local_e8 = param_2;
  FUN_00475804((int)(param_3 + 4));
  puVar7 = param_3 + 0x215;
  for (iVar8 = 0x2f; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  param_3[0x25a] = 1;
  param_3[0x26b] = 0;
  FUN_00475868(0,(int)(param_3 + 0x273));
  param_3[0x2bf] = 0;
  param_3[0x2d1] = param_7;
  *(undefined1 *)(param_3 + 0x2c0) = 0;
  param_3[0x2d0] = 0;
  param_3[0x272] = 0;
  param_3[0x26c] = 0;
  param_3[0x26d] = 0;
  param_3[0x26e] = 0;
  param_3[0x26f] = 0;
  param_3[0x244] = param_2;
  param_3[0x25b] = 0;
  param_3[0x25c] = 0;
  param_3[0x25d] = 0;
  param_3[0x25e] = 0;
  param_3[0x25f] = 0;
  param_3[0x260] = 0;
  param_3[0x2d2] = 0;
  param_3[0x262] = param_6;
  local_ec = (int *)0x0;
  if (*(char *)(param_3 + 2) != '\0') {
    local_10c = (int)local_104;
    local_108 = param_3 + 5;
    do {
      if (*(int *)(local_10c + 4) != 0) {
        FUN_004181f5();
        piVar5 = local_108;
        iVar8 = *local_108;
        param_3[0x246] = *(undefined4 *)(iVar8 + 0x38);
        param_3[0x247] = *(undefined4 *)(iVar8 + 0x48);
        param_3[0x248] = *(undefined4 *)(iVar8 + 0x58);
        FUN_00570730(param_3 + 0x246,local_90,"_CHASS");
        FUN_005b7b60((void *)*piVar5,local_90,0);
        FUN_004181f5();
        if (local_108[2] == 0) {
          FUN_004320d2();
        }
      }
      local_ec = (int *)((int)local_ec + 1);
      local_10c = local_10c + 8;
      local_108 = local_108 + 0x66;
    } while ((int)local_ec < (int)(uint)*(byte *)(param_3 + 2));
  }
  FUN_0040d741(param_3[5]);
  pcVar4 = FUN_00462b78();
  pcVar10 = (char *)(param_3 + 0x24a);
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar10 = cVar2;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  local_d0 = 0;
  FUN_005b7b60((void *)param_3[5],"WHEEL_FL",0);
  FUN_004181f5();
  piVar5 = FUN_00571db0();
  iVar8 = FUN_0056e300(0x214,0x10,0,0,piVar5);
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    uVar12 = 0;
    uVar11 = 0;
    local_110 = 1;
    uVar6 = FUN_0042b278(&local_100);
    iVar8 = FUN_0046ddc8(iVar8,uVar6,uVar11,uVar12);
  }
  param_3[0x6a] = iVar8;
  if ((local_110 & 1) != 0) {
    local_110 = local_110 & 0xfffffffe;
    FUN_0042a282((int)&local_100);
  }
  FUN_005b7b60((void *)param_3[5],"WHEEL_FR",0);
  FUN_004181f5();
  piVar5 = FUN_00571db0();
  iVar8 = FUN_0056e300(0x214,0x10,0,0,piVar5);
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    local_110 = local_110 | 2;
    uVar12 = 1;
    uVar11 = 1;
    uVar6 = FUN_0042b278(&local_100);
    iVar8 = FUN_0046ddc8(iVar8,uVar6,uVar11,uVar12);
  }
  param_3[0x6b] = iVar8;
  if ((local_110 & 2) != 0) {
    local_110 = local_110 & 0xfffffffd;
    FUN_0042a282((int)&local_100);
  }
  FUN_005b7b60((void *)param_3[5],"WHEEL_RL",0);
  FUN_004181f5();
  piVar5 = FUN_00571db0();
  iVar8 = FUN_0056e300(0x214,0x10,0,0,piVar5);
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    local_110 = local_110 | 4;
    uVar12 = 0;
    uVar11 = 2;
    uVar6 = FUN_0042b278(&local_100);
    iVar8 = FUN_0046ddc8(iVar8,uVar6,uVar11,uVar12);
  }
  param_3[0x6c] = iVar8;
  if ((local_110 & 4) != 0) {
    local_110 = local_110 & 0xfffffffb;
    FUN_0042a282((int)&local_100);
  }
  FUN_005b7b60((void *)param_3[5],"WHEEL_RR",0);
  FUN_004181f5();
  piVar5 = FUN_00571db0();
  iVar8 = FUN_0056e300(0x214,0x10,0,0,piVar5);
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    local_110 = local_110 | 8;
    uVar12 = 1;
    uVar11 = 3;
    uVar6 = FUN_0042b278(&local_100);
    iVar8 = FUN_0046ddc8(iVar8,uVar6,uVar11,uVar12);
  }
  param_3[0x6d] = iVar8;
  if ((local_110 & 8) != 0) {
    FUN_0042a282((int)&local_100);
  }
  local_110 = 0;
  local_e0 = (int *)0x0;
  local_c8 = param_3 + 8;
  local_cc = param_3 + 0x215;
  local_104 = param_3 + 0x70;
  local_108 = (int *)s_CHASS_0077b9a8;
  do {
    local_cc[-0x2f] = 0;
    local_104[-2] = 0;
    local_104[-1] = 0;
    *local_104 = 0;
    local_104[0xba] = 0;
    local_104[0xbb] = 0;
    local_104[0xbc] = 0;
    FUN_0042a213();
    local_10c = 0;
    if (*(char *)(param_3 + 2) != '\0') {
      local_ec = param_3 + 5;
      do {
        local_fc = 0;
        FUN_004181f5();
        FUN_0042a282((int)&local_100);
        if (*local_ec != 0) {
          FUN_00475a5f((int)param_3,(char *)local_108,local_110);
        }
        local_10c = local_10c + 1;
        local_ec = local_ec + 0x66;
      } while (local_10c < (int)(uint)*(byte *)(param_3 + 2));
    }
    local_108 = local_108 + 8;
    local_110 = local_110 + 1;
    local_cc = local_cc + 1;
    local_c8 = local_c8 + 2;
    local_104 = local_104 + 4;
  } while ((int)local_108 < 0x77bf88);
  local_fc = 0;
  FUN_004181f5();
  FUN_004181f5();
  FUN_0042a282((int)&local_100);
  param_3[0x269] = 0;
  param_3[0x268] = 0;
  param_3[0x267] = 0;
  param_3[0x263] = 0;
  param_3[0x264] = param_3[0x268];
  param_3[0x265] = param_3[0x269];
  FUN_005b7b60((void *)param_3[5],"EXHAUST_STOCK",0);
  FUN_004181f5();
  iVar8 = param_3[0x67];
  if (iVar8 != 0) {
    param_3[0x263] = *(undefined4 *)(iVar8 + 0x38);
    param_3[0x264] = *(undefined4 *)(iVar8 + 0x48);
    param_3[0x265] = *(undefined4 *)(iVar8 + 0x58);
  }
  iVar8 = 0;
  if (*(char *)(param_3 + 2) != '\0') {
    piVar5 = param_3 + 0x15;
    do {
      if (piVar5[-6] != 0) {
        *(undefined4 *)(piVar5[-6] + 0x164) = DAT_00796814;
      }
      if (*piVar5 != 0) {
        *(undefined4 *)(*piVar5 + 0x164) = 0xc1100000;
      }
      if (piVar5[-0xc] != 0) {
        *(undefined4 *)(piVar5[-0xc] + 0x164) = 0xc0e00000;
      }
      if (piVar5[-10] != 0) {
        *(undefined4 *)(piVar5[-10] + 0x164) = 0xc0f00000;
      }
      if (piVar5[-2] != 0) {
        *(undefined4 *)(piVar5[-2] + 0x164) = 0xc1000000;
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 0x66;
    } while (iVar8 < (int)(uint)*(byte *)(param_3 + 2));
  }
  param_3[0x2c6] = param_3[0x2c6] & 0xffffffa0;
  param_3[0x2c1] = 0;
  param_3[0x2c2] = 0;
  param_3[0x2c3] = 0;
  param_3[0x2c4] = 0;
  param_3[0x2c5] = 0;
  param_3[0x2cf] = 0;
  iVar8 = __stricmp((char *)(param_3 + 0x24a),"VIPER_SRT_STOCK");
  if (iVar8 == 0) {
    param_3[0x2c6] = param_3[0x2c6] | 0x40;
  }
  if (*local_d8 == 0) {
    pcVar10 = FUN_00462b88();
    FUN_004088e4(DAT_007a08e8,pcVar10);
  }
  else {
    FUN_0040896a(DAT_007a08e8,local_d8);
  }
  FUN_0047a2f0((int)param_3);
  FUN_00476db8((int)param_3);
  fVar3 = DAT_007750d0;
  if ((*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x38) != 0) && (param_3[0x2d1] != 0)) {
    piVar5 = param_3 + 0x6a;
    iVar8 = 4;
    do {
      iVar9 = *piVar5;
      piVar5 = piVar5 + 1;
      iVar8 = iVar8 + -1;
      *(float *)(iVar9 + 0xe0) = *(float *)(iVar9 + 0xe0) * fVar3;
      *(float *)(iVar9 + 0xe4) = *(float *)(iVar9 + 0xe4) * fVar3;
      *(float *)(iVar9 + 0xe8) = *(float *)(iVar9 + 0xe8) * fVar3;
    } while (iVar8 != 0);
    FUN_00474852(0x3fe8ba2e);
    FUN_00474852(0x3fe8ba2e);
    piVar5 = (int *)(param_3[0x27e] + 0x100);
    if ((*(int *)(param_3[0x27e] + 0x104) - *piVar5 & 0xfffffff8U) != 0) {
      iVar8 = *(int *)(*piVar5 + 4);
      puVar7 = (undefined4 *)(iVar8 + 0x2c);
      pcVar10 = local_90;
      for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
        *(undefined4 *)pcVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        pcVar10 = pcVar10 + 4;
      }
      local_84 = local_84 * DAT_007750d0;
      local_74 = local_74 * DAT_007750d0;
      local_64 = local_64 * DAT_007750d0;
      pcVar10 = local_90;
      puVar7 = (undefined4 *)(iVar8 + 0x2c);
      for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar7 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        puVar7 = puVar7 + 1;
      }
      FUN_005b64f0();
    }
    piVar5 = (int *)(param_3[0x280] + 0x100);
    if ((*(int *)(param_3[0x280] + 0x104) - *piVar5 & 0xfffffff8U) != 0) {
      iVar8 = *(int *)(*piVar5 + 4);
      puVar7 = (undefined4 *)(iVar8 + 0x2c);
      pcVar10 = local_90;
      for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
        *(undefined4 *)pcVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        pcVar10 = pcVar10 + 4;
      }
      local_84 = local_84 * DAT_007750d0;
      local_74 = local_74 * DAT_007750d0;
      local_64 = local_64 * DAT_007750d0;
      pcVar10 = local_90;
      puVar7 = (undefined4 *)(iVar8 + 0x2c);
      for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar7 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        puVar7 = puVar7 + 1;
      }
      FUN_005b64f0();
    }
  }
  piVar5 = FUN_00571db0();
  puVar7 = (undefined4 *)FUN_0056e300(0x29c,0x10,0,0,piVar5);
  if (puVar7 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_0045fcb9(puVar7,(int)(param_3 + 0x26c));
  }
  param_3[0x271] = piVar5;
  piVar5[0xa5] = 1;
  FUN_0045fc70();
  local_10c = 0;
  do {
    if (*piVar5 != 0) {
      FUN_0045f95f(piVar5 + 1,*piVar5,local_10c);
    }
    local_10c = local_10c + 1;
    piVar5 = piVar5 + 0x20;
  } while (local_10c < 4);
  piVar5 = FUN_00571db0();
  puVar7 = (undefined4 *)FUN_0056e300(0x1c,0x10,0,0,piVar5);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[2] = 0;
    puVar7[1] = 0;
    *puVar7 = 0;
    puVar7[3] = 0;
  }
  param_3[0x272] = puVar7;
  iVar8 = *(int *)param_3[0x244];
  *puVar7 = *(undefined4 *)(iVar8 + 200);
  puVar7[1] = *(undefined4 *)(iVar8 + 0xcc);
  puVar7[2] = *(undefined4 *)(iVar8 + 0xd0);
  puVar7[3] = *(undefined4 *)(iVar8 + 0xd4);
  puVar7[4] = *(undefined4 *)(iVar8 + 0xd8);
  puVar7[5] = *(undefined4 *)(iVar8 + 0xdc);
  *(undefined4 *)(param_3[0x272] + 0x18) = 0;
  param_3[0x270] = 0;
  FUN_00462b88();
  FUN_00570730(extraout_ECX,local_50,"%s_GLASS");
  (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x18))();
  if (param_7 != 0) {
    FUN_00475b07((int)param_3,param_8);
  }
  FUN_00408bbb(DAT_007a08e8);
  FUN_00479e12(local_e0);
  piVar5 = param_3 + 9;
  puVar7 = param_3 + 300;
  local_e0 = (int *)0x2f;
  do {
    puVar7[-2] = 0;
    puVar7[-1] = 0;
    *puVar7 = 0;
    local_100 = 0;
    local_104 = (undefined4 *)0x0;
    local_108 = (int *)0x0;
    uStack_f8 = 0;
    if (((int *)*piVar5 != (int *)0x0) &&
       (iVar8 = (**(code **)(*(int *)*piVar5 + 0x10))(), iVar8 != 0)) {
      puVar7[-2] = local_108;
      puVar7[-1] = local_104;
      *puVar7 = local_100;
    }
    piVar5 = piVar5 + 2;
    puVar7 = puVar7 + 4;
    local_e0 = (int *)((int)local_e0 + -1);
  } while (local_e0 != (int *)0x0);
  local_100 = 0;
  local_104 = (undefined4 *)0x0;
  local_108 = (int *)0x0;
  iVar8 = FUN_0040d1a5((float *)&local_108,(float *)(param_3 + 0x142));
  if (iVar8 != 0) {
    param_3[0x142] = param_3[0x136];
    param_3[0x143] = (float)param_3[0x137] + 20.0;
    param_3[0x144] = param_3[0x138];
  }
  param_3[0x12a] = 0;
  param_3[299] = 0;
  param_3[300] = 0;
  piVar5 = param_3 + 0x26c;
  iVar8 = 4;
  do {
    if (*piVar5 != 0) {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x2c))();
    }
    piVar5 = piVar5 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (param_3[0x270] != 0) {
    (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x2c))();
  }
  param_3[0x245] = 0;
  local_10c = 0;
  if (*(char *)(param_3 + 2) != '\0') {
    piVar5 = param_3 + 5;
    do {
      if (*piVar5 != 0) {
        FUN_00476d41((int)(piVar5 + -1));
        FUN_005b9300((void *)*piVar5,0x1000);
        FUN_0040d768(*piVar5);
      }
      local_10c = local_10c + 1;
      piVar5 = piVar5 + 0x66;
    } while (local_10c < (int)(uint)*(byte *)(param_3 + 2));
  }
  iVar8 = FUN_0042b278(&local_108);
  (**(code **)(**(int **)(iVar8 + 4) + 0x14))();
  FUN_0042a282((int)&local_110);
  if (param_3[0xd] != 0) {
    puVar1 = (uint *)(param_3[0xd] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0xf] != 0) {
    puVar1 = (uint *)(param_3[0xf] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x11] != 0) {
    puVar1 = (uint *)(param_3[0x11] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x41] != 0) {
    puVar1 = (uint *)(param_3[0x41] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x43] != 0) {
    puVar1 = (uint *)(param_3[0x43] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x1f] != 0) {
    puVar1 = (uint *)(param_3[0x1f] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x21] != 0) {
    puVar1 = (uint *)(param_3[0x21] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x23] != 0) {
    puVar1 = (uint *)(param_3[0x23] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x25] != 0) {
    puVar1 = (uint *)(param_3[0x25] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x2f] != 0) {
    puVar1 = (uint *)(param_3[0x2f] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x31] != 0) {
    puVar1 = (uint *)(param_3[0x31] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x33] != 0) {
    puVar1 = (uint *)(param_3[0x33] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x35] != 0) {
    puVar1 = (uint *)(param_3[0x35] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x27] != 0) {
    puVar1 = (uint *)(param_3[0x27] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x29] != 0) {
    puVar1 = (uint *)(param_3[0x29] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x2b] != 0) {
    puVar1 = (uint *)(param_3[0x2b] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x2d] != 0) {
    puVar1 = (uint *)(param_3[0x2d] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x3b] != 0) {
    puVar1 = (uint *)(param_3[0x3b] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  if (param_3[0x5d] != 0) {
    puVar1 = (uint *)(param_3[0x5d] + 0x148);
    *puVar1 = *puVar1 | 0x1000;
  }
  iStack_f4 = 0;
  FUN_005b7b60((void *)param_3[5],"HLIGHT_L_DEAD",0);
  FUN_004181f5();
  if (iStack_f4 != 0) {
    iVar8 = FUN_0042b278(&local_110);
    puVar1 = (uint *)(*(int *)(iVar8 + 4) + 0x148);
    *puVar1 = *puVar1 | 0x1000;
    FUN_0042a282((int)&local_110);
  }
  FUN_005b7b60((void *)param_3[5],"HLIGHT_R_DEAD",0);
  FUN_004181f5();
  if (iStack_f4 != 0) {
    iVar8 = FUN_0042b278(&local_110);
    puVar1 = (uint *)(*(int *)(iVar8 + 4) + 0x148);
    *puVar1 = *puVar1 | 0x1000;
    FUN_0042a282((int)&local_110);
  }
  FUN_005b7b60((void *)param_3[5],"RLIGHT_L_DEAD",0);
  FUN_004181f5();
  if (iStack_f4 != 0) {
    iVar8 = FUN_0042b278(&local_110);
    puVar1 = (uint *)(*(int *)(iVar8 + 4) + 0x148);
    *puVar1 = *puVar1 | 0x1000;
    FUN_0042a282((int)&local_110);
  }
  FUN_005b7b60((void *)param_3[5],"RLIGHT_R_DEAD",0);
  FUN_004181f5();
  if (iStack_f4 != 0) {
    iVar8 = FUN_0042b278(&local_110);
    puVar1 = (uint *)(*(int *)(iVar8 + 4) + 0x148);
    *puVar1 = *puVar1 | 0x1000;
    FUN_0042a282((int)&local_110);
  }
  if (param_3[0x55] != 0) {
    puVar1 = (uint *)(param_3[0x55] + 0x148);
    *puVar1 = *puVar1 | 0x2000;
  }
  if (param_3[0x3d] != 0) {
    puVar1 = (uint *)(param_3[0x3d] + 0x148);
    *puVar1 = *puVar1 | 0x2000;
  }
  if (param_3[0x3f] != 0) {
    puVar1 = (uint *)(param_3[0x3f] + 0x148);
    *puVar1 = *puVar1 | 0x2000;
  }
  if (param_3[0x1b] != 0) {
    puVar1 = (uint *)(param_3[0x1b] + 0x148);
    *puVar1 = *puVar1 | 0x2000;
  }
  if (param_3[0x1d] != 0) {
    puVar1 = (uint *)(param_3[0x1d] + 0x148);
    *puVar1 = *puVar1 | 0x2000;
  }
  if (param_3[0x55] != 0) {
    puVar1 = (uint *)(param_3[0x55] + 0x148);
    *puVar1 = *puVar1 | 0x2000;
  }
  local_ec = (int *)0x0;
  FUN_005b7b60((void *)param_3[5],"DRIVER_HAND_L",0);
  FUN_004181f5();
  if (local_ec != (int *)0x0) {
    iVar8 = FUN_0042b278(&local_110);
    puVar1 = (uint *)(*(int *)(iVar8 + 4) + 0x148);
    *puVar1 = *puVar1 | 0x2000;
    FUN_0042a282((int)&local_110);
  }
  FUN_005b7b60((void *)param_3[5],"DRIVER_HAND_R",0);
  FUN_004181f5();
  if (local_ec != (int *)0x0) {
    iVar8 = FUN_0042b278(&local_110);
    puVar1 = (uint *)(*(int *)(iVar8 + 4) + 0x148);
    *puVar1 = *puVar1 | 0x2000;
    FUN_0042a282((int)&local_110);
  }
  FUN_005b7b60((void *)param_3[5],"DRIVER_GEARSHIFT",0);
  FUN_004181f5();
  iVar8 = extraout_ECX_00;
  if (local_ec != (int *)0x0) {
    iVar8 = FUN_0042b278(&local_110);
    puVar1 = (uint *)(*(int *)(iVar8 + 4) + 0x148);
    *puVar1 = *puVar1 | 0x2000;
    FUN_0042a282((int)&local_110);
    iVar8 = extraout_ECX_01;
  }
  FUN_00603510((int *)&stack0xfffffecc);
  pcVar10 = FUN_00462b88();
  FUN_00458433(extraout_ECX_02,pcVar10,iVar8);
  FUN_0045847f(local_d4,(int)(param_3 + 4));
  if (iStack_a4 != 0) {
    FUN_0056f0d0();
    iStack_a4 = 0;
  }
  FUN_0042a282((int)auStack_f0);
  FUN_0042a282((int)&uStack_f8);
  FUN_0042a282((int)auStack_e4);
  __security_check_cookie(uStack_1c ^ (uint)&stack0xfffffedc);
  return;
}

