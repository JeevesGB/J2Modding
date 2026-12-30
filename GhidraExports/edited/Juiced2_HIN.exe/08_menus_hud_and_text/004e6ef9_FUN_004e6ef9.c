// FUN_004e6ef9 at 004e6ef9

void __thiscall FUN_004e6ef9(void *this,int param_1)

{
  short *psVar1;
  char *pcVar2;
  byte *pbVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  short *psVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar10;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  undefined1 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84 [4];
  int local_74 [4];
  int local_64 [4];
  int local_54 [4];
  int local_44 [4];
  int local_34 [4];
  short local_24 [12];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_94;
  local_94 = param_1;
  local_88 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  if (*(int *)((int)this + 0x34) != 0) {
    if (*(int *)((int)this + 0x58) == 0x3e5) goto LAB_004e74a2;
    *(undefined4 *)((int)this + 0x34) = 0;
    iVar6 = Ordinal_1082((int *)((int)this + 0x58));
    if ((iVar6 == 0) && (**(int **)(*(int *)((int)this + 0x54) + 2) != 0)) {
      FUN_0040c3eb(local_54);
      FUN_0040c3eb(local_84);
      FUN_0040c436(local_34);
      FUN_005513a0(2,local_34,local_84,local_54,0,0);
      if (local_34[0] != 0) {
        FUN_0056e3b0(local_34[0]);
      }
      local_44[0] = local_54[0];
      if (local_84[0] != 0) {
        FUN_0056e3b0(local_84[0]);
        local_44[0] = local_54[0];
      }
    }
    else {
      FUN_0056e3b0(*(int *)((int)this + 0x54));
      *(undefined4 *)((int)this + 0x34) = 0;
      FUN_00570080(local_24,(char *)((int)this + 0x1b));
      iVar6 = FUN_0040ab53(local_24);
      if (iVar6 == 0) {
        FUN_00458157(extraout_ECX,(char *)((int)this + 0x1b));
        FUN_00476569(*(int *)(local_88 + 0x214),-1,0);
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
        pcVar13 = "mod_lplateBG";
        iVar6 = *(int *)(param_1 + 0xcc);
        goto LAB_004e70d8;
      }
      FUN_0040c3eb(local_44);
      FUN_0040c3eb(local_64);
      FUN_0040c436(local_74);
      FUN_005513a0(2,local_74,local_64,local_44,0,0);
      if (local_74[0] != 0) {
        FUN_0056e3b0(local_74[0]);
      }
      if (local_64[0] != 0) {
        FUN_0056e3b0(local_64[0]);
      }
    }
    if (local_44[0] != 0) {
      FUN_0056e3b0(local_44[0]);
    }
    goto LAB_004e74a2;
  }
  piVar7 = (int *)(*(int *)(*(int *)(param_1 + 0xcc) + 0xa0) + 0xc0);
  if (*piVar7 != 0) {
    *piVar7 = 0;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
  if (*(int *)(iVar6 + 0xd0) == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)(*(int *)(iVar6 + 0xd0) + 0x10);
  }
  if (iVar10 == 0) {
    FUN_0054bf30((void *)0x1,iVar6);
    iVar6 = extraout_ECX_00;
  }
  iVar10 = local_88;
  local_8c = *(int *)(local_94 + 0x148);
  local_90 = 0;
  if (local_8c == 0xc) {
    FUN_00458157(iVar6,(char *)((int)this + 0x10));
    FUN_00476569(*(int *)(iVar10 + 0x214),-1,0);
    iVar6 = local_94;
    FUN_005520a0(0,0);
    pcVar13 = "mod_visual_main";
    iVar6 = *(int *)(iVar6 + 0xcc);
LAB_004e70d8:
    FUN_00551ae0(iVar6,1,pcVar13);
    goto LAB_004e74a2;
  }
  if (local_8c == 5) {
    FUN_005520a0(0,0);
    psVar1 = (short *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x34) = 1;
    FUN_00570080(psVar1,(char *)((int)this + 0x1b));
    psVar8 = psVar1;
    do {
      sVar5 = *psVar8;
      psVar8 = psVar8 + 1;
    } while (sVar5 != 0);
    *(undefined2 *)((int)this + 0x4e) = (short)((int)psVar8 - ((int)this + 0x3a) >> 1);
    *(short **)((int)this + 0x50) = psVar1;
    piVar7 = FUN_00571db0();
    uVar9 = FUN_0056e300(10,0x10,0,0,piVar7);
    *(undefined4 *)((int)this + 0x54) = uVar9;
    Ordinal_5303(0,"en-us",1,(undefined2 *)((int)this + 0x4e),10,uVar9,(int)this + 0x58);
    goto LAB_004e74a2;
  }
  if (local_8c == 6) {
    if (*(char *)((int)this + 0x24) != '\0') goto LAB_004e74a2;
    if (*(int *)((int)this + 0x28) < 9) {
      pcVar13 = (char *)((int)this + 0x24);
      do {
        pcVar2 = pcVar13 + -1;
        *pcVar13 = *pcVar2;
        pcVar13 = pcVar2;
      } while (*(int *)((int)this + 0x28) < (int)(pcVar2 + (-0x1b - (int)this)));
    }
    *(undefined1 *)((int)this + *(int *)((int)this + 0x28) + 0x1b) = 0x41;
    *(undefined4 *)((int)this + 0x30) = 1;
    *(undefined4 *)((int)this + 0x2c) = 0;
    local_90 = 1;
    FUN_005520a0(0,0);
    iVar6 = extraout_ECX_01;
  }
  if (local_8c == 7) {
    if (*(char *)((int)this + 0x1c) != '\0') {
      iVar6 = *(int *)((int)this + 0x28);
      if (iVar6 < 9) {
        puVar11 = (undefined1 *)((int)this + iVar6 + 0x1c);
        puVar12 = (undefined1 *)((int)this + iVar6 + 0x1b);
        for (iVar10 = 9 - iVar6; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
      }
      *(undefined1 *)((int)this + 0x24) = 0;
      while (*(char *)((int)this + *(int *)((int)this + 0x28) + 0x1b) == '\0') {
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      *(undefined4 *)((int)this + 0x30) = 1;
      *(undefined4 *)((int)this + 0x2c) = 0;
      local_90 = 1;
      FUN_005520a0(0,0);
      iVar6 = extraout_ECX_02;
      goto LAB_004e72ea;
    }
  }
  else {
LAB_004e72ea:
    if (local_8c == 3) {
      if (*(int *)((int)this + 0x28) < 1) goto LAB_004e7439;
      *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      *(undefined4 *)((int)this + 0x30) = 1;
      *(undefined4 *)((int)this + 0x2c) = 0;
      local_90 = 1;
      FUN_005520a0(0,0);
      iVar6 = extraout_ECX_03;
    }
    if (local_8c == 4) {
      if (8 < *(int *)((int)this + 0x28)) goto LAB_004e7439;
      pcVar13 = (char *)(*(int *)((int)this + 0x28) + 0x1c + (int)this);
      if (*pcVar13 == '\0') {
        *pcVar13 = 'A';
      }
      *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 1;
      *(undefined4 *)((int)this + 0x30) = 1;
      *(undefined4 *)((int)this + 0x2c) = 0;
      local_90 = 1;
      FUN_005520a0(0,0);
      iVar6 = extraout_ECX_04;
    }
    if (local_8c == 1) {
      pcVar13 = (char *)(*(int *)((int)this + 0x28) + 0x1b + (int)this);
      cVar4 = *pcVar13;
      if (cVar4 == 'Z') {
        *pcVar13 = '0';
      }
      else if (cVar4 == '9') {
        *pcVar13 = ' ';
      }
      else if (cVar4 == ' ') {
        *pcVar13 = 'A';
      }
      else {
        *pcVar13 = *pcVar13 + '\x01';
      }
      *(undefined4 *)((int)this + 0x30) = 1;
      *(undefined4 *)((int)this + 0x2c) = 0;
      local_90 = 1;
      FUN_005520a0(0,0);
      iVar6 = extraout_ECX_05;
    }
    if (local_8c == 2) {
      pcVar13 = (char *)(*(int *)((int)this + 0x28) + 0x1b + (int)this);
      cVar4 = *pcVar13;
      if (cVar4 == 'A') {
        *pcVar13 = ' ';
      }
      else if (cVar4 == ' ') {
        *pcVar13 = '9';
      }
      else if (cVar4 == '0') {
        *pcVar13 = 'Z';
      }
      else {
        *pcVar13 = *pcVar13 + -1;
      }
      *(undefined4 *)((int)this + 0x30) = 1;
      *(undefined4 *)((int)this + 0x2c) = 0;
      local_90 = 1;
      FUN_005520a0(0,0);
      iVar6 = extraout_ECX_06;
    }
  }
LAB_004e7439:
  if (local_90 != 0) {
    FUN_00458157(iVar6,(char *)((int)this + 0x1b));
    FUN_00476569(*(int *)(local_88 + 0x214),*(int *)((int)this + 0x28),0);
    if (*(char *)((int)this + 0x24) == '\0') {
      pbVar3 = (byte *)(*(int *)(local_94 + 0x164) + 0x7a);
      *pbVar3 = *pbVar3 & 0xfe;
    }
    else {
      pbVar3 = (byte *)(*(int *)(local_94 + 0x164) + 0x7a);
      *pbVar3 = *pbVar3 | 1;
    }
    if (*(char *)((int)this + 0x1c) == '\0') {
      pbVar3 = (byte *)(*(int *)(local_94 + 0x164) + 0x7b);
      *pbVar3 = *pbVar3 | 1;
    }
    else {
      pbVar3 = (byte *)(*(int *)(local_94 + 0x164) + 0x7b);
      *pbVar3 = *pbVar3 & 0xfe;
    }
  }
LAB_004e74a2:
  __security_check_cookie(local_c ^ (uint)&local_94);
  return;
}

