// FUN_004bb4a7 at 004bb4a7

void __thiscall FUN_004bb4a7(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  char *pcVar4;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 uVar5;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  int *piVar6;
  char *pcVar7;
  undefined1 auStack_4c [4];
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int aiStack_34 [2];
  char acStack_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_4c;
  local_44 = *(int *)(param_1 + 0x148);
  local_40 = param_1;
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar2 != 0) goto LAB_004bb877;
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar2 == 2) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"dna_retail_faceofftable");
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
  }
  aiStack_34[0] = *(int *)((int)this + 0x24);
  iVar2 = FUN_005944d0();
  if (iVar2 != aiStack_34[0]) {
    *(uint *)((int)this + 0x24) = (uint)(aiStack_34[0] == 0);
    FUN_004bb88e((int)this);
  }
  iVar2 = FUN_0043994d();
  if (iVar2 != 0) {
    local_44 = 4;
  }
  iStack_48 = FUN_0056a1a0("TEXT",0);
  iVar2 = DAT_007a08e8;
  uVar5 = extraout_ECX;
  if (0.0 < *(float *)((int)this + 0x18)) {
    aiStack_34[0] = 0;
    *(float *)((int)this + 0x18) =
         *(float *)((int)this + 0x18) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    FUN_0047f22c(iStack_48 + 0x5c);
    if ((0.5 <= *(float *)((int)this + 0x18)) || (*(int *)((int)this + 0x20) == 0)) {
      uVar5 = extraout_ECX_00;
      if (*(float *)((int)this + 0x18) < 0.5) {
        *(undefined4 *)((int)this + 0x1c) = 0;
        FUN_00551ae0(*(int *)(local_40 + 0xcc),1,"dna_retail_faceofftable");
        aiStack_34[0] = 1;
        FUN_0047f22c(iStack_48 + 0x5c);
        uVar5 = extraout_ECX_02;
      }
    }
    else {
      *(undefined4 *)((int)this + 0x20) = 0;
      *(undefined4 *)((int)this + 0x18) = 0;
      (**(code **)(**(int **)(iVar2 + 0x3d8) + 0x14))();
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
      uVar5 = extraout_ECX_01;
    }
  }
  if (local_44 == 5) {
    if (*(float *)((int)this + 0x18) == 0.0) {
      pcVar4 = (char *)((int)this + 0xc);
      pcVar7 = pcVar4;
      FUN_004be809();
      iVar2 = FUN_004be869(pcVar7);
      if (iVar2 == 0) {
        FUN_004be809();
        iVar2 = FUN_004bea0f(extraout_ECX_03);
        if (iVar2 != 0) {
          FUN_004be809();
          iVar2 = (int)aiStack_34 - (int)pcVar4;
          do {
            cVar1 = *pcVar4;
            pcVar4[iVar2] = cVar1;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          FUN_004c0bda(aiStack_34);
          *(undefined4 *)((int)this + 0x18) = 0x40000000;
          *(undefined4 *)((int)this + 0x20) = 1;
          FUN_004be809();
          iVar2 = FUN_004bb47d((char *)((int)this + 0xc));
          puVar3 = FUN_004be809();
          puVar3[4] = iVar2;
          FUN_00564870(iStack_48,-1);
          uVar5 = extraout_ECX_04;
          goto LAB_004bb797;
        }
      }
      FUN_004be809();
      iVar2 = FUN_004be869(pcVar4);
      uVar5 = extraout_ECX_05;
      if (iVar2 != 0) {
        FUN_00564870(iStack_48,-1);
        FUN_004be809();
        iVar2 = FUN_004bb47d((char *)((int)this + 0xc));
        puVar3 = FUN_004be809();
        puVar3[4] = iVar2;
        *(undefined4 *)((int)this + 0x20) = 0;
        *(undefined4 *)((int)this + 0x18) = 0x40000000;
        uVar5 = extraout_ECX_06;
        goto LAB_004bb72f;
      }
    }
  }
  else {
LAB_004bb72f:
    if (local_44 == 3) {
      if (*(int *)((int)this + 0x14) < 1) goto LAB_004bb797;
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
    }
    if (local_44 == 4) {
      if (2 < *(int *)((int)this + 0x14)) goto LAB_004bb797;
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    }
    if (local_44 == 1) {
      pcVar4 = (char *)(*(int *)((int)this + 0x14) + 0xc + (int)this);
      cVar1 = *pcVar4;
      uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),cVar1);
      if (cVar1 != 'Z') {
        if (cVar1 == ' ') {
          *pcVar4 = 'A';
          goto LAB_004bb797;
        }
        *pcVar4 = *pcVar4 + '\x01';
        goto LAB_004bb773;
      }
LAB_004bb786:
      *pcVar4 = ' ';
    }
    else {
LAB_004bb773:
      if (local_44 == 2) {
        pcVar4 = (char *)(*(int *)((int)this + 0x14) + 0xc + (int)this);
        cVar1 = *pcVar4;
        uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),cVar1);
        if (cVar1 == 'A') goto LAB_004bb786;
        if (cVar1 == ' ') {
          *pcVar4 = 'Z';
        }
        else {
          *pcVar4 = *pcVar4 + -1;
        }
      }
    }
  }
LAB_004bb797:
  iStack_48 = 0;
  aiStack_34[0] = -0xb - (int)this;
  do {
    FUN_00570730(uVar5,acStack_2c,"Cheat%d");
    FUN_0056a1a0(acStack_2c,0);
    FUN_00570730(extraout_ECX_07,acStack_2c,"%c");
    FUN_00564960();
    if (*(int *)((int)this + 0x14) == iStack_48) {
      uStack_38 = 0xffffffff;
      uVar5 = uStack_38;
    }
    else {
      uStack_3c = 0xff640505;
      uVar5 = uStack_3c;
    }
    FUN_0043346a(uVar5);
    iStack_48 = iStack_48 + 1;
    uVar5 = extraout_ECX_08;
  } while (iStack_48 < 4);
  if (local_44 == 0xc) {
    piVar6 = (int *)(local_40 + 0xcc);
    FUN_005520a0(0,0);
    FUN_00551ae0(*piVar6,1,"dnalab_menu");
  }
LAB_004bb877:
  __security_check_cookie(local_c ^ (uint)auStack_4c);
  return;
}

