// FUN_00503844 at 00503844

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00503844(void *this,int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  void *this_00;
  void *this_01;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 in_stack_ffffff68;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int *piVar14;
  undefined1 auStack_74 [4];
  int local_70;
  void *local_6c;
  int *local_68;
  int local_64;
  uint local_60 [4];
  int local_50;
  int local_4c [4];
  int local_3c [4];
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_74;
  local_70 = param_1;
  local_6c = this;
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_004f1cb2();
  }
  local_50 = FUN_0056a1a0("Names",0);
  local_64 = *(int *)(param_1 + 0x148);
  iVar5 = *(int *)(local_50 + 0x1c4);
  iVar2 = FUN_00555d30();
  fVar9 = *(float *)(iVar2 + 0x10c);
  if (iVar5 < *(int *)((int)this + 0x90)) {
    iVar5 = *(int *)((int)fVar9 * 0x78 + 0xc + DAT_007992b8);
  }
  else {
    iVar5 = FUN_004a99a3();
    iVar5 = *(int *)(*(int *)(iVar5 + 0x68) + (int)fVar9 * 4);
  }
  local_68 = (int *)((int)local_6c + 0xc);
  if (*local_68 == 1) {
    if (*(float *)(iVar5 + 0x10c) == 0.0) {
      *(float *)(iVar5 + 0x10c) = DAT_00795630;
    }
    FUN_00516b55();
    FUN_00517de6();
    piVar3 = (int *)FUN_00516b55();
    piVar3 = FUN_00517d93(piVar3,*(char **)(iVar5 + 8));
    puVar1 = (uint *)(*(int *)(piVar3[2] + 8) + 0x24);
    *puVar1 = *puVar1 & 0xffffff7f;
    FUN_00516b31(-1);
    FUN_0051a02f(extraout_ECX);
    FUN_00551ae0(*(int *)(local_70 + 0xcc),2,"crew_DNA");
    *local_68 = -1;
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    goto LAB_00503e05;
  }
  if (local_64 == 5) {
    FUN_0040c3c2(local_60);
    iVar2 = FUN_00516b31(-1);
    if (*(int *)(iVar2 + 0x14) < *(int *)(iVar5 + 0x108)) {
      FUN_005520a0(0,0);
      FUN_0040c515(local_60);
      FUN_0040c3eb(local_4c);
      FUN_0040c3eb(local_3c);
      FUN_005513a0(2,(int *)local_60,local_3c,local_4c,0,0);
      if (local_3c[0] != 0) {
        FUN_0056e3b0(local_3c[0]);
      }
      if (local_4c[0] != 0) {
        FUN_0056e3b0(local_4c[0]);
      }
      if (local_60[0] != 0) {
        FUN_0056e3b0(local_60[0]);
      }
      goto LAB_00503e05;
    }
    FUN_005520a0(0,0);
    FUN_00570730(extraout_ECX_00,local_2c,"%s %s");
    FUN_0040c4c2(local_60);
    FUN_0040c4c2(local_60);
    FUN_00407ccd(this_00,*(int *)(iVar5 + 0x108));
    FUN_0040c4c2(local_60);
    FUN_0040c4c2(local_60);
    FUN_0040c515(local_60);
    FUN_0040c436(local_3c);
    FUN_0040c436(local_4c);
    in_stack_ffffff68 = 4;
    FUN_005513a0(4,(int *)local_60,local_4c,local_3c,local_68,1);
    if (local_4c[0] != 0) {
      FUN_0056e3b0(local_4c[0]);
    }
    if (local_3c[0] != 0) {
      FUN_0056e3b0(local_3c[0]);
    }
    pvVar6 = local_6c;
    if (local_60[0] != 0) {
      FUN_0056e3b0(local_60[0]);
      goto LAB_00503b3b;
    }
  }
  else {
LAB_00503b3b:
    if (local_64 == 0xc) {
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)(local_70 + 0xcc),2,"crew_DNA");
    }
    if (local_64 == 6) {
      FUN_005520a0(0,0);
      piVar3 = FUN_00571db0();
      puVar4 = (undefined4 *)FUN_0056e300(0x490,0x10,0,0,piVar3);
      if (puVar4 != (undefined4 *)0x0) {
        iVar13 = 0;
        fVar10 = 0.0;
        fVar11 = 0.0;
        fVar12 = 0.0;
        uVar7 = 0x45b3a000;
        uVar8 = 0;
        fVar9 = 0.0;
        iVar2 = *(int *)(iVar5 + 0x114);
        if (iVar2 != 0) {
          FUN_0056f0c0();
        }
        FUN_0049593f(puVar4,*(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8),iVar2,
                     uVar7,uVar8,fVar9,in_stack_ffffff68,fVar10,fVar11,fVar12,piVar3,iVar13);
      }
      FUN_00453954();
      FUN_0040ac79("ViewDNACareerHub");
      FUN_0040ad0d("ViewDNACareerHub");
      piVar3 = local_68;
      FUN_00495f18(local_68,local_4c);
      piVar14 = piVar3;
      if (piVar3 != (int *)0x0) {
        FUN_0056f0c0();
      }
      FUN_0049e5f5((int)piVar14);
      _DAT_0077fc7c = 1;
      FUN_00551ae0(*(int *)(local_70 + 0xcc),2,"crew_dna_detail");
      pvVar6 = local_6c;
      if (piVar3 == (int *)0x0) goto LAB_00503d58;
      FUN_0056f0d0();
    }
    pvVar6 = local_6c;
    if ((local_64 == 1) || (local_64 == 2)) {
      *(undefined4 *)((int)local_6c + 0x88) = 1;
      *(undefined4 *)((int)local_6c + 0x8c) = 0;
      local_68 = (int *)FUN_0056a1a0("Cost",0);
      FUN_0040c3c2(local_60);
      FUN_0040c480(local_60);
      FUN_0040c4c2(local_60);
      FUN_00407ccd(this_01,*(int *)(iVar5 + 0x108));
      FUN_0040c4c2(local_60);
      FUN_005649e0();
      if (local_60[0] != 0) {
        FUN_0056e3b0(local_60[0]);
      }
    }
  }
LAB_00503d58:
  fVar9 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)pvVar6 + 0x8c);
  *(float *)((int)pvVar6 + 0x8c) = fVar9;
  if ((0.5 < fVar9) && (*(int *)((int)pvVar6 + 0x88) != 0)) {
    iVar5 = *(int *)(local_50 + 0x1c4);
    iVar2 = FUN_00555d30();
    fVar9 = *(float *)(iVar2 + 0x10c);
    if (iVar5 < *(int *)((int)pvVar6 + 0x90)) {
      iVar5 = *(int *)((int)fVar9 * 0x78 + 0xc + DAT_007992b8);
    }
    else {
      iVar5 = FUN_004a99a3();
      iVar5 = *(int *)(*(int *)(iVar5 + 0x68) + (int)fVar9 * 4);
    }
    *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xffffff87;
    FUN_004f1749();
    FUN_004ff0d4((int *)((int)pvVar6 + 0x24),*(int **)((int)pvVar6 + 0x1c));
    FUN_004f1a45((int)pvVar6 + 0x10,&DAT_00000005,0,DAT_0078f290);
    *(undefined4 *)((int)pvVar6 + 0x88) = 0;
    *(undefined4 *)((int)pvVar6 + 0x8c) = 0;
  }
LAB_00503e05:
  __security_check_cookie(local_c ^ (uint)auStack_74);
  return;
}

