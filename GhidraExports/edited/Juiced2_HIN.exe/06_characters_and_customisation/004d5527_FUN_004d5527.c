// FUN_004d5527 at 004d5527

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004d5527(void *this,int param_1)

{
  double *pdVar1;
  bool bVar2;
  undefined3 extraout_var;
  byte *pbVar3;
  undefined3 extraout_var_00;
  void *pvVar4;
  void *pvVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  void *this_00;
  int iVar10;
  undefined8 *puVar11;
  float fVar12;
  char *pcVar13;
  float local_b4;
  float local_a4;
  undefined8 local_98 [3];
  float local_7c;
  
  bVar2 = FUN_0068da30();
  iVar8 = CONCAT31(extraout_var,bVar2);
  iVar9 = 6;
  if (iVar8 == 0) {
    pbVar3 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    do {
      *pbVar3 = *pbVar3 | 1;
      pbVar3 = pbVar3 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  else {
    pbVar3 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    do {
      *pbVar3 = *pbVar3 & 0xfe;
      pbVar3 = pbVar3 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  pcVar13 = "LOADING";
  FUN_00408cd6();
  iVar9 = FUN_00552340(pcVar13);
  if (iVar9 != 0) {
    if (iVar8 != 0) {
      FUN_00564870(iVar9,-1);
    }
    FUN_0047f22c(iVar9 + 0x5c);
  }
  if (*(int *)((int)this + 0x1c) == 0) {
    iVar9 = *(int *)(param_1 + 0x148);
    bVar2 = FUN_0068da30();
    if (((CONCAT31(extraout_var_00,bVar2) != 0) && (*(int *)((int)this + 0x20) != 0)) &&
       (fVar12 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x28),
       *(float *)((int)this + 0x28) = fVar12, 0.5 < fVar12)) {
      _DAT_007a9cc0 = 0;
      FUN_004f2228((uint)(*(int *)((int)this + 0x24) == 0));
      FUN_004d1876();
      FUN_004d1da0(0);
      *(undefined4 *)((int)this + 0x20) = 0;
    }
    FUN_0040ac79("TunnelCharacter_CreateAvatar");
    FUN_0040ad0d("TunnelCharacter_CreateAvatar");
    if (iVar8 == 0) {
      pvVar4 = (void *)FUN_0040d46e(0.0);
      pvVar5 = (void *)FUN_0040d3ff(local_a4 * 0.017453292);
      pfVar6 = (float *)FUN_0040d38e(0.0);
      pfVar6 = (float *)FUN_0040d4db(pvVar5,pfVar6);
      puVar7 = (undefined4 *)FUN_0040d4db(pvVar4,pfVar6);
      puVar11 = local_98;
      for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
        *(undefined4 *)puVar11 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar11 = (undefined8 *)((int)puVar11 + 4);
      }
      local_b4 = local_b4 + 1000.0;
    }
    else {
      pvVar4 = (void *)FUN_0040d46e(0.0);
      pvVar5 = (void *)FUN_0040d3ff(local_a4 * 0.017453292);
      pfVar6 = (float *)FUN_0040d38e(0.0);
      pfVar6 = (float *)FUN_0040d4db(pvVar5,pfVar6);
      puVar7 = (undefined4 *)FUN_0040d4db(pvVar4,pfVar6);
      puVar11 = local_98;
      for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
        *(undefined4 *)puVar11 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar11 = (undefined8 *)((int)puVar11 + 4);
      }
    }
    pdVar1 = *(double **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x18 + DAT_007992b8);
    local_7c = local_b4;
    FUN_005b69d0(local_98);
    FUN_0068ccc0(pdVar1);
    if (iVar9 < 3) {
      return 1;
    }
    if (iVar9 < 5) {
      iVar9 = FUN_0056a1a0("GENDERMENU",0);
      if (iVar9 == 0) {
        return 1;
      }
      *(int *)((int)this + 0x14) = iVar9;
      iVar9 = FUN_00555d30();
      if ((*(ushort *)(*(int *)((int)this + 0x14) + 0x154) & 0x400) == 0) {
        return 1;
      }
      if (iVar9 == 0) {
        return 1;
      }
      if (*(int *)(iVar9 + 0xc) == 0) {
        return 1;
      }
      if (*(int *)(iVar9 + 8) == 0) {
        return 1;
      }
      iVar8 = __stricmp("male",(char *)(iVar9 + 0x110));
      if (iVar8 == 0) {
        *(undefined4 *)((int)this + 0x24) = 1;
        *(undefined4 *)((int)this + 0x20) = 1;
      }
      else {
        iVar9 = __stricmp("female",(char *)(iVar9 + 0x110));
        if (iVar9 != 0) {
          return 1;
        }
        *(undefined4 *)((int)this + 0x24) = 0;
        *(undefined4 *)((int)this + 0x20) = 1;
      }
      *(undefined4 *)((int)this + 0x28) = 0;
      return 1;
    }
    if (iVar9 == 5) {
      if (iVar8 == 0) {
        return 1;
      }
      iVar9 = FUN_0056a1a0("GENDERMENU",0);
      if (iVar9 == 0) {
        return 1;
      }
      *(int *)((int)this + 0x14) = iVar9;
      iVar9 = FUN_00555d30();
      if ((*(ushort *)(*(int *)((int)this + 0x14) + 0x154) & 0x400) == 0) {
        return 1;
      }
      if (iVar9 == 0) {
        return 1;
      }
      if (*(int *)(iVar9 + 0xc) == 0) {
        return 1;
      }
      if (*(int *)(iVar9 + 8) == 0) {
        return 1;
      }
      iVar8 = __stricmp("male",(char *)(iVar9 + 0x110));
      if (iVar8 == 0) {
        _DAT_007a9cc0 = 0;
        FUN_004f2228(0);
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_Preset");
        FUN_005520a0(0,0);
      }
      else {
        iVar9 = __stricmp("female",(char *)(iVar9 + 0x110));
        if (iVar9 != 0) {
          return 1;
        }
        _DAT_007a9cc0 = 0;
        FUN_004f2228(1);
        FUN_005520a0(0,0);
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_Preset");
      }
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(*(int *)((int)this + 0x14) + 0x1c4);
      return 1;
    }
    if (iVar9 != 0xc) {
      return 1;
    }
    if (iVar8 == 0) {
      return 1;
    }
    *(undefined4 *)((int)this + 0x2c) = 0;
    FUN_004d2682();
    FUN_004d726d();
    FUN_005520a0(0,0);
    if (*(int *)(DAT_007a08e8 + 0x3b0) == 0) {
      FUN_004d4658();
      FUN_004f2228(0);
      FUN_004d1876();
      FUN_004d1da0(0);
      *(undefined4 *)(param_1 + 0x140) = 1;
      pbVar3 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      iVar9 = 6;
      do {
        *pbVar3 = *pbVar3 | 1;
        pbVar3 = pbVar3 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      FUN_004152a3((void *)0x0,"MonitorToCarRear",0,0,0);
      *(undefined4 *)((int)this + 0x1c) = 1;
      return 1;
    }
    pcVar13 = "crew_dna";
    iVar9 = *(int *)(param_1 + 0xcc);
  }
  else {
    iVar9 = FUN_00415416();
    if (iVar9 == 0) {
      return 1;
    }
    *(undefined4 *)((int)this + 0x1c) = 0;
    FUN_004152a3(this_00,"CarRearToMain",0,0,0);
    pcVar13 = "CreateOrLoadSave";
    iVar9 = *(int *)(param_1 + 0xcc);
  }
  FUN_00551ae0(iVar9,1,pcVar13);
  return 1;
}

