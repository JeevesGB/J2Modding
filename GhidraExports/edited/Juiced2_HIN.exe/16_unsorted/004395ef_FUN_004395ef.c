// FUN_004395ef at 004395ef

void __thiscall FUN_004395ef(void *this,int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 uVar6;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  uint uStack_44;
  int local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  char acStack_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&uStack_44;
  local_40 = param_1;
  iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar3 != 0) goto LAB_004398eb;
  iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar3 == 2) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"extras");
  }
  iStack_3c = *(int *)(param_1 + 0x148);
  uStack_44 = *(uint *)((int)this + 0x1c);
  uVar4 = FUN_005944d0();
  if (uVar4 != uStack_44) {
    *(uint *)((int)this + 0x1c) = (uint)(uStack_44 == 0);
    FUN_00439902((int)this);
  }
  iVar3 = FUN_0043994d();
  if (iVar3 != 0) {
    iStack_3c = 4;
  }
  iVar3 = FUN_0056a1a0("Text",0);
  fVar1 = *(float *)((int)this + 0x18);
  if (fVar1 > 0.0) {
    *(float *)((int)this + 0x18) = fVar1 - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  }
  uStack_44 = (uint)(fVar1 <= 0.0);
  FUN_0047f22c(iVar3 + 0x5c);
  uVar6 = extraout_ECX;
  if (iStack_3c == 5) {
    iVar3 = FUN_005173f9(*(int **)(DAT_007992bc + 0x24),(int)this + 0xc);
    if (iVar3 == 0) {
      FUN_005520a0(0,0);
      uVar6 = extraout_ECX_01;
      goto LAB_0043973b;
    }
    FUN_005520a0(0,0);
    *(undefined4 *)((int)this + 0x18) = 0x40000000;
    uVar6 = extraout_ECX_00;
  }
  else {
LAB_0043973b:
    if (iStack_3c == 3) {
      if (*(int *)((int)this + 0x14) < 1) goto LAB_0043980b;
      FUN_005520a0(0,0);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
      uVar6 = extraout_ECX_02;
    }
    if (iStack_3c == 4) {
      if (2 < *(int *)((int)this + 0x14)) goto LAB_0043980b;
      FUN_005520a0(0,0);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      uVar6 = extraout_ECX_03;
    }
    if (iStack_3c == 1) {
      FUN_005520a0(0,0);
      pcVar5 = (char *)(*(int *)((int)this + 0x14) + 0xc + (int)this);
      cVar2 = *pcVar5;
      uVar6 = CONCAT31((int3)((uint)extraout_ECX_04 >> 8),cVar2);
      if (cVar2 != 'Z') {
        if (cVar2 == ' ') {
          *pcVar5 = 'A';
          goto LAB_0043980b;
        }
        *pcVar5 = *pcVar5 + '\x01';
        goto LAB_004397ce;
      }
LAB_004397fa:
      *pcVar5 = ' ';
    }
    else {
LAB_004397ce:
      if (iStack_3c == 2) {
        FUN_005520a0(0,0);
        pcVar5 = (char *)(*(int *)((int)this + 0x14) + 0xc + (int)this);
        cVar2 = *pcVar5;
        uVar6 = CONCAT31((int3)((uint)extraout_ECX_05 >> 8),cVar2);
        if (cVar2 == 'A') goto LAB_004397fa;
        if (cVar2 == ' ') {
          *pcVar5 = 'Z';
        }
        else {
          *pcVar5 = *pcVar5 + -1;
        }
      }
    }
  }
LAB_0043980b:
  iStack_30 = 0;
  uStack_44 = -(int)this - 0xb;
  do {
    FUN_00570730(uVar6,acStack_2c,"Cheat%d");
    FUN_0056a1a0(acStack_2c,0);
    FUN_00570730(extraout_ECX_06,acStack_2c,"%c");
    FUN_00564960();
    if (*(int *)((int)this + 0x14) == iStack_30) {
      uStack_34 = 0xffffffff;
      uVar6 = uStack_34;
    }
    else {
      uStack_38 = 0xff640505;
      uVar6 = uStack_38;
    }
    FUN_0043346a(uVar6);
    iStack_30 = iStack_30 + 1;
    uVar6 = extraout_ECX_07;
  } while (iStack_30 < 4);
  if (iStack_3c == 0xc) {
    FUN_005520a0(0,0);
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
  }
LAB_004398eb:
  __security_check_cookie(local_c ^ (uint)&uStack_44);
  return;
}

