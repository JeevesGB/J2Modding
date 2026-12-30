// FUN_004a33b7 at 004a33b7

void __thiscall FUN_004a33b7(void *this,int param_1)

{
  int *piVar1;
  void *this_00;
  void *this_01;
  void *this_02;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  float fVar6;
  float fVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int local_64;
  int local_60;
  int local_5c;
  int *local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_3c [4];
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_64;
  local_5c = param_1;
  if (*(int *)((int)this + 0xa4) != 0) {
    FUN_004a332b();
    goto LAB_004a388c;
  }
  FUN_0050da5f(*(int **)((int)this + 0x2c));
  FUN_0050b3bf((int)this + 0x40);
  pcVar8 = "LOADING";
  FUN_00408cd6();
  iVar3 = FUN_00552340(pcVar8);
  if (*(int *)(*(int *)((int)this + 0x2c) + 8) == 0) {
    if (iVar3 != 0) {
      local_60 = 1;
      FUN_0047f22c(iVar3 + 0x5c);
    }
    pbVar4 = (byte *)(*(int *)(local_5c + 0x164) + 0x78);
    iVar3 = 6;
    do {
      *pbVar4 = *pbVar4 & 0xfe;
      pbVar4 = pbVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  else {
    if (iVar3 != 0) {
      FUN_0040c436(&local_4c);
      FUN_005649e0();
      local_60 = 0;
      FUN_0047f22c(iVar3 + 0x5c);
      if (local_4c != 0) {
        FUN_0056e3b0(local_4c);
      }
    }
    pbVar4 = (byte *)(*(int *)(local_5c + 0x164) + 0x78);
    iVar3 = 6;
    do {
      *pbVar4 = *pbVar4 | 1;
      pbVar4 = pbVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = *(int *)((int)this + 0x1c);
  local_64 = *(int *)(iVar3 + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
  local_60 = *(int *)((int)this + 0xa0);
  local_50 = *(int *)((int)this + 0x9c);
  if (((*(int *)((int)this + 0x34) != 0) && (piVar1 = *(int **)((int)this + 0x2c), piVar1[2] == 0))
     && (iVar5 = FUN_00466e62(*piVar1), iVar3 = extraout_ECX, iVar5 != 0)) {
    *(undefined4 *)((int)this + 0x34) = 0;
    if ((local_60 == 0) || (*piVar1 == local_64)) {
      local_54 = *piVar1;
      if ((local_54 != 0) && (iVar5 = FUN_00466e62(local_54), iVar3 = extraout_ECX_01, iVar5 != 0))
      {
        FUN_004ba56e(local_54);
        FUN_0045a742(iVar5,*(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8));
        FUN_004cc9e0();
        FUN_004668da(*(int *)(iVar5 + 0x2a8),0);
        FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
        FUN_004668da(*(int *)(iVar5 + 0x2a8),0);
        iVar3 = extraout_ECX_02;
      }
    }
    else {
      FUN_004ba56e(local_64);
      iVar3 = extraout_ECX_00;
    }
  }
  local_58 = *(int **)(local_5c + 0x148);
  FUN_00409a6f(iVar3,local_2c);
  FUN_00564960();
  iVar3 = DAT_007a08e8;
  local_54 = FUN_00466e62(**(int **)((int)this + 0x2c));
  if (local_54 != 0) {
    FUN_0040ac79("DNALAB_CarBank");
    FUN_0040ad0d("DNALAB_CarBank");
    fVar7 = DAT_007954c4;
    fVar6 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 5.0 + *(float *)((int)this + 0x30);
    *(float *)((int)this + 0x30) = fVar6;
    if (fVar7 < fVar6) {
      *(undefined4 *)((int)this + 0x30) = 0;
    }
    local_48 = *(undefined4 *)((int)this + 0x30);
    FUN_00459f6c(local_54,local_3c);
    iVar3 = DAT_007a08e8;
  }
  fVar7 = *(float *)(*(int *)(iVar3 + 4) + 0x24) + *(float *)((int)this + 0x18);
  *(float *)((int)this + 0x18) = fVar7;
  if (((0.5 < fVar7) && (*(int *)((int)this + 0xa0) != 0)) && (*(int *)((int)this + 0x34) == 0)) {
    piVar1 = *(int **)((int)this + 0x2c);
    *(undefined4 *)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    if ((*piVar1 != local_64) || (bVar2 = FUN_0050dab0(local_64), CONCAT31(extraout_var,bVar2) == 0)
       ) {
      if (*piVar1 == local_64) {
        *piVar1 = 0;
      }
      iVar5 = FUN_00457ee7();
      if (iVar5 != 0) {
        FUN_004a99a3();
        bVar2 = FUN_004acd3e();
        *(int *)((int)this + 0xa4) = CONCAT31(extraout_var_00,bVar2);
        iVar3 = DAT_007a08e8;
        if (CONCAT31(extraout_var_00,bVar2) != 0) goto LAB_004a388c;
      }
      *(int *)(*(int *)((int)this + 0x2c) + 4) = local_64;
      *(undefined4 *)((int)this + 0x34) = 1;
    }
  }
  if (0 < (int)local_58) {
    if ((int)local_58 < 3) {
      if (*(int *)(*(int *)((int)this + 0xc) + 0x1c4) != *(int *)((int)this + 0x9c)) {
        *(undefined4 *)((int)this + 0xa0) = 1;
      }
    }
    else if (local_58 == (int *)&DAT_00000005) {
      piVar1 = *(int **)((int)this + 0x2c);
      if (((piVar1[2] == 0) &&
          (bVar2 = FUN_0050dab0(local_64), this_02 = DAT_0077d544, this_01 = DAT_0077d48c,
          this_00 = DAT_0077c204, CONCAT31(extraout_var_02,bVar2) != 0)) &&
         (puVar9 = (undefined4 *)*piVar1, puVar9 != (undefined4 *)0x0)) {
        iVar3 = *(int *)(iVar3 + 0x3c4);
        if (iVar3 == 3) {
          FUN_004bf12b();
          FUN_004bf7ec(this_01,puVar9);
LAB_004a37d6:
          FUN_004b9dc0(0,1);
        }
        else {
          if (iVar3 == 2) {
            FUN_004bd9fa();
            FUN_004be299(this_00,puVar9);
            goto LAB_004a37d6;
          }
          if (iVar3 == 5) {
            FUN_004be809();
            FUN_004bedbc(this_02,puVar9);
            goto LAB_004a37d6;
          }
        }
        local_58 = (int *)(local_5c + 0xcc);
        FUN_005520a0(0,0);
        FUN_00551ae0(*local_58,2,"loadstart");
        *(undefined4 *)((int)this + 0x38) = 0;
      }
    }
    else if (((local_58 == (int *)0xc) && (*(int *)(*(int *)((int)this + 0x2c) + 8) == 0)) &&
            (bVar2 = FUN_0050dab0(local_64), CONCAT31(extraout_var_01,bVar2) != 0)) {
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
      FUN_004a332b();
    }
  }
  if (*(int *)((int)this + 0xa0) != 0) {
    if (local_60 == 0) {
      FUN_004ba56e(0);
    }
    if (local_50 != *(int *)(*(int *)((int)this + 0xc) + 0x1c4)) {
      FUN_0050b2bb(1);
      FUN_004a99a3();
      FUN_004ac751(*(int *)((int)this + 0x14));
      *(undefined4 *)((int)this + 0x18) = 0;
    }
  }
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
LAB_004a388c:
  __security_check_cookie(local_c ^ (uint)&local_64);
  return;
}

