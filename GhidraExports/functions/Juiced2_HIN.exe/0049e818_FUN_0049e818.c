// FUN_0049e818 at 0049e818

void __thiscall FUN_0049e818(void *this,int param_1)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  char *pcVar9;
  int local_64;
  undefined4 *local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_48;
  undefined4 local_3c [4];
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_64;
  local_5c = param_1;
  if (*(int *)((int)this + 0xa0) != 0) {
    FUN_0049e7d7(this,(int)this);
    goto LAB_0049ecd8;
  }
  FUN_0050da5f(*(int **)((int)this + 0x2c));
  FUN_0050b3bf((int)this + 0x38);
  pcVar9 = "LOADING";
  FUN_00408cd6();
  iVar3 = FUN_00552340(pcVar9);
  if (iVar3 != 0) {
    if (*(int *)(*(int *)((int)this + 0x2c) + 8) == 0) {
      local_64 = 1;
      FUN_0047f22c(iVar3 + 0x5c);
      pbVar1 = (byte *)(*(int *)(local_5c + 0x164) + 0x78);
      *pbVar1 = *pbVar1 & 0xfe;
      pbVar1 = (byte *)(*(int *)(local_5c + 0x164) + 0x79);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    else {
      local_64 = 0;
      FUN_0047f22c(iVar3 + 0x5c);
      pbVar1 = (byte *)(*(int *)(local_5c + 0x164) + 0x78);
      *pbVar1 = *pbVar1 | 1;
      pbVar1 = (byte *)(*(int *)(local_5c + 0x164) + 0x79);
      *pbVar1 = *pbVar1 | 1;
    }
  }
  puVar6 = *(undefined4 **)
            (*(int *)((int)this + 0x1c) + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
  local_60 = puVar6;
  piVar4 = (int *)FUN_004183d1();
  iVar3 = *(int *)(*piVar4 + 0x1ec);
  if (local_58 != 0) {
    InterlockedDecrement((LONG *)(local_58 + 4));
    local_58 = 0;
  }
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_004183d1();
    *(undefined4 *)(*piVar4 + 0x1ec) = 0;
    if (local_64 != 0) {
      InterlockedDecrement((LONG *)(local_64 + 4));
      local_64 = 0;
    }
    *(undefined4 *)((int)this + 0x98) = 1;
  }
  if (((*(int *)((int)this + 0x98) != 0) && (piVar4 = *(int **)((int)this + 0x2c), piVar4[2] == 0))
     && (iVar3 = FUN_00466e62(*piVar4), iVar3 != 0)) {
    *(undefined4 *)((int)this + 0x98) = 0;
    if ((*(int *)((int)this + 0x9c) == 0) || ((undefined4 *)*piVar4 == puVar6)) {
      iVar3 = *piVar4;
      if ((iVar3 != 0) && (iVar5 = FUN_00466e62(iVar3), puVar6 = local_60, iVar5 != 0)) {
        FUN_004ba56e(iVar3);
        FUN_0045a742(iVar5,*(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8));
        FUN_004cc9e0();
        FUN_004668da(*(int *)(iVar5 + 0x2a8),0);
        FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
        FUN_004668da(*(int *)(iVar5 + 0x2a8),0);
        puVar6 = local_60;
      }
    }
    else {
      FUN_004ba56e((int)puVar6);
    }
  }
  local_54 = *(int *)(local_5c + 0x148);
  local_64 = FUN_00466e62(**(int **)((int)this + 0x2c));
  if (local_64 != 0) {
    FUN_0040ac79("DNALAB_CarBank");
    FUN_0040ad0d("DNALAB_CarBank");
    fVar8 = DAT_007954c4;
    fVar7 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 5.0 + *(float *)((int)this + 0x30);
    *(float *)((int)this + 0x30) = fVar7;
    if (fVar8 < fVar7) {
      *(undefined4 *)((int)this + 0x30) = 0;
    }
    local_48 = *(undefined4 *)((int)this + 0x30);
    FUN_00459f6c(local_64,local_3c);
    puVar6 = local_60;
  }
  fVar8 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x18);
  *(float *)((int)this + 0x18) = fVar8;
  if (((0.5 < fVar8) && (*(int *)((int)this + 0x9c) != 0)) && (*(int *)((int)this + 0x98) == 0)) {
    piVar4 = *(int **)((int)this + 0x2c);
    *(int *)((int)this + 0x9c) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    if ((undefined4 *)*piVar4 == puVar6) {
      bVar2 = FUN_0050dab0((int)puVar6);
      if (CONCAT31(extraout_var,bVar2) != 0) goto LAB_0049eb42;
      if ((undefined4 *)*piVar4 == puVar6) {
        *piVar4 = 0;
      }
    }
    iVar3 = FUN_00457ee7();
    if (iVar3 != 0) {
      FUN_004a99a3();
      bVar2 = FUN_004acd3e();
      *(int *)((int)this + 0xa0) = CONCAT31(extraout_var_00,bVar2);
      if (CONCAT31(extraout_var_00,bVar2) != 0) goto LAB_0049ecd8;
    }
    *(undefined4 **)(*(int *)((int)this + 0x2c) + 4) = puVar6;
    *(undefined4 *)((int)this + 0x98) = 1;
  }
LAB_0049eb42:
  local_58 = *(int *)((int)this + 0x9c);
  local_50 = *(int *)((int)this + 0x94);
  iVar3 = FUN_004a99a3();
  local_64 = *(int *)(iVar3 + 0x88);
  FUN_00409a6f(extraout_ECX,local_2c);
  FUN_00564960();
  if (0 < local_54) {
    if (local_54 < 3) {
      if (*(int *)(*(int *)((int)this + 0xc) + 0x1c4) != *(int *)((int)this + 0x94)) {
        *(undefined4 *)((int)this + 0x9c) = 1;
      }
    }
    else if (local_54 == 5) {
      if (((*(int **)((int)this + 0x2c))[2] == 0) &&
         (bVar2 = FUN_0050dab0(**(int **)((int)this + 0x2c)), CONCAT31(extraout_var_02,bVar2) != 0))
      {
        FUN_005520a0(0,0);
        FUN_0049da8b(local_60,0);
        if (*(int *)((int)this + 0x34) == 0) {
          FUN_0049da8b(local_60,0);
        }
        *(undefined4 *)(DAT_007a08e8 + 0x3c4) = 4;
        iVar3 = FUN_004a99a3();
        FUN_004ac151(iVar3);
        FUN_00551ae0(*(int *)(local_5c + 0xcc),2,"loadstart");
      }
    }
    else if (((local_54 == 0xc) && ((*(int **)((int)this + 0x2c))[2] == 0)) &&
            (bVar2 = FUN_0050dab0(**(int **)((int)this + 0x2c)),
            CONCAT31(extraout_var_01,bVar2) != 0)) {
      FUN_0049e7d7(extraout_ECX_00,(int)this);
    }
  }
  if (*(int *)((int)this + 0x9c) != 0) {
    if (local_58 == 0) {
      FUN_004ba56e(0);
    }
    if (local_50 != *(int *)(*(int *)((int)this + 0xc) + 0x1c4)) {
      FUN_0050b2bb(1);
      FUN_004a99a3();
      FUN_004ac751(*(int *)((int)this + 0x14));
      *(undefined4 *)((int)this + 0x18) = 0;
    }
  }
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
LAB_0049ecd8:
  __security_check_cookie(local_c ^ (uint)&local_64);
  return;
}

