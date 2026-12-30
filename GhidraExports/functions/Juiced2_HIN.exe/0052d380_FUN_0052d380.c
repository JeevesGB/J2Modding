// FUN_0052d380 at 0052d380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0052d380(void)

{
  int *in_EAX;
  uint uVar1;
  int *piVar2;
  int iVar3;
  HRESULT HVar4;
  int iVar5;
  undefined4 extraout_ECX;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 unaff_EBX;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  int *piVar9;
  undefined8 uStack_80;
  undefined1 auStack_7c [4];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  int iStack_64;
  undefined2 uStack_60;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  
  uStack_80 = CONCAT44(auStack_7c,unaff_EBX);
  iVar3 = DAT_007abea8;
  if ((DAT_007abea8 == 0) && (iVar5 = *in_EAX, iVar5 != 0)) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
    iVar3 = *in_EAX;
    if (DAT_007abea8 != 0) {
      piVar9 = (int *)(*(int *)(*(int *)(DAT_007abea8 + 4) + 4) + 4 + DAT_007abea8);
      DAT_007abea8 = *in_EAX;
      uVar1 = InterlockedDecrement(piVar9 + 1);
      iVar3 = DAT_007abea8;
      if ((uVar1 & 0x3fff) == 0) {
        if (0x4000 < (uVar1 & 0x7ffc000)) {
          (**(code **)(*piVar9 + 0xc))();
        }
        FUN_0056f130();
        iVar3 = DAT_007abea8;
      }
    }
  }
  DAT_007abea8 = iVar3;
  if ((DAT_0076bad0 & 1) != 0) {
    DAT_0076c284 = 1;
    return 0;
  }
  if (DAT_007a0ad8 != 0) {
    InterlockedIncrement((LONG *)(DAT_007a0ad8 + 4));
    return DAT_007a0ad8;
  }
  DAT_0076c284 = DAT_0076bad0;
  FUN_0052d2b0();
  piVar2 = FUN_00571db0();
  _uStack_a4 = 0x80052d447;
  DAT_007a0ae4 = (undefined4 *)FUN_00401063(8,0x10,0,0,piVar2);
  if (DAT_007a0ae4 == (undefined4 *)0x0) {
    DAT_007a0ae4 = (undefined4 *)0x0;
  }
  else {
    DAT_007a0ae4[1] = 0x4001;
    *DAT_007a0ae4 = CJETSndPlayerMgr::vftable;
  }
  if (DAT_007a0b0c == (undefined4 *)0x0) {
    piVar2 = FUN_00571db0();
    _uStack_a4 = 0xc0052d482;
    DAT_007a0b0c = (undefined4 *)FUN_00401063(0xc,0x10,0,0,piVar2);
    if (DAT_007a0b0c == (undefined4 *)0x0) {
      DAT_007a0b0c = (undefined4 *)0x0;
    }
    else {
      DAT_007a0b0c[1] = 0x4001;
      *DAT_007a0b0c = CJETSndBankMgr::vftable;
      DAT_007a0b0c[2] = 0;
      _DAT_007a0b10 = 0;
    }
  }
  iVar3 = FUN_0052d131(0x10);
  if (iVar3 == 0) {
    DAT_007a0ad8 = 0;
  }
  else {
    DAT_007a0ad8 = FUN_0052d2f0();
  }
  DAT_007a0b98 = DAT_007a0b98 + 1;
  CoInitialize((LPVOID)0x0);
  iVar3 = -0x7fffbffb;
  if ((DAT_0076c284 & 4) != 0) {
    DAT_0076c284 = DAT_0076c284 & 0xffffffdf;
  }
  uVar1 = DAT_0076c284 & 0x20;
  *(undefined4 *)(DAT_007a0ad8 + 0xc) = 0;
  if ((uVar1 != 0) || (iVar3 = FUN_0052d330(), iVar3 != 0)) {
    _uStack_a4 = 0x6e43f40052d51e;
    HVar4 = CoCreateInstance((IID *)&DAT_006e43f4,(LPUNKNOWN)0x0,1,(IID *)&DAT_006e43e4,
                             &DAT_007a0acc);
    if (HVar4 != 0) {
      return 0;
    }
    iVar5 = (**(code **)(*DAT_007a0acc + 0x28))();
    if (iVar5 != 0) {
      (**(code **)(*DAT_007a0acc + 8))();
      DAT_007a0acc = (int *)0x0;
      return 0;
    }
  }
  _DAT_0079a2c8 = 0x60;
  (**(code **)(*DAT_007a0acc + 0x10))();
  if ((DAT_0079a2d0 == DAT_0079a2d4) || (DAT_0079a2d8 == 0)) {
    DAT_0076c284 = DAT_0076c284 & 0xfffffffd | 4;
    DAT_0079a2d0 = 100;
    DAT_0079a2d4 = 200000;
  }
  if (DAT_0079a2fc == 0) {
    DAT_0076c284 = DAT_0076c284 & 0xfffffffd | 4;
  }
  FUN_00575c50();
  FUN_0059f710();
  uStack_a4 = 0x52d5e7;
  piVar9 = DAT_007a0acc;
  iVar5 = (**(code **)(*DAT_007a0acc + 0x18))();
  if (iVar5 != 0) {
    _uStack_a4 = CONCAT44(piVar9,0x52d5f5);
    FUN_0052d9b0("m_pDirectSound->SetCooperativeLevel(hWnd,DSSCL_PRIORITY)");
    return 0;
  }
  uStack_34 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  uStack_1c = 0;
  uStack_3c = 0x100d100000024;
  iVar5 = 48000;
  if ((DAT_0079a2e8 == 1) && ((DAT_0079a2d0 == 0xac44 || (DAT_0079a2d0 == 48000)))) {
    iVar5 = DAT_0079a2d0;
  }
  _uStack_a4 = ZEXT48(piVar9) << 0x20;
  uStack_6c = CONCAT44(iVar5,0x20001);
  _iStack_64 = CONCAT26(0x10,CONCAT24(4,iVar5 * 4));
  uStack_5c = 0;
  uStack_ac = CONCAT44(&DAT_0079a328,&uStack_3c);
  uStack_b4._0_4_ = 0x52d6b3;
  uStack_b4._4_4_ = DAT_007a0acc;
  iVar5 = (**(code **)(*DAT_007a0acc + 0xc))();
  if (iVar5 != 0) {
    uStack_b4 = CONCAT44(uStack_b4._4_4_,0x52d6c1);
    FUN_0052d9b0("m_pDirectSound->CreateSoundBuffer(&dsbd,&m_pPrimaryBuffer,NULL)");
    return 0;
  }
  uStack_b4 = CONCAT44(uStack_b4._4_4_,auStack_7c);
  iVar5 = (**(code **)(*DAT_0079a328 + 0x38))();
  if (iVar5 != 0) {
    FUN_0052d9b0("m_pPrimaryBuffer->SetFormat(&primary_wfmtx)");
    return 0;
  }
  iVar5 = (**(code **)(*DAT_0079a328 + 0x30))(DAT_0079a328,0,0,1);
  if (iVar5 != 0) {
    FUN_0052d9b0("m_pPrimaryBuffer->Play(0,0,DSBPLAY_LOOPING)");
    return 0;
  }
  if (iVar3 != 0) {
    DAT_007a0ad4 = 1;
    return DAT_007a0ad8;
  }
  FUN_0052d9e0();
  uStack_80 = 0x4849a3cc0cf95c8f;
  uStack_78 = 0xdf2218cc2e83b6b0;
  uStack_70 = 0;
  uStack_6c = 0;
  iVar3 = FUN_0052dee0(extraout_ECX,0x1c);
  if (iVar3 != 0) {
    DAT_007a0ad4 = 1;
    return DAT_007a0ad8;
  }
  uStack_b4 = 0;
  uStack_ac = 0;
  FUN_0052df20();
  uVar1 = 0x10;
  pbVar6 = (byte *)&DAT_006e1e30;
  pbVar8 = (byte *)&uStack_b4;
  do {
    pbVar7 = pbVar6;
    if (*(int *)pbVar8 != *(int *)pbVar6) goto LAB_0052d7f8;
    uVar1 = uVar1 - 4;
    pbVar6 = pbVar6 + 4;
    pbVar8 = pbVar8 + 4;
  } while (3 < uVar1);
  pbVar7 = pbVar6;
  if (uVar1 == 0) {
LAB_0052d849:
    iVar5 = 0;
  }
  else {
LAB_0052d7f8:
    iVar3 = (uint)*pbVar8 - (uint)*pbVar7;
    pbVar6 = pbVar7;
    if (iVar3 == 0) {
      pbVar6 = pbVar7 + 1;
      if (uVar1 == 1) goto LAB_0052d849;
      iVar3 = (uint)pbVar8[1] - (uint)*pbVar6;
      if (iVar3 == 0) {
        pbVar6 = pbVar7 + 2;
        if (uVar1 == 2) goto LAB_0052d849;
        iVar3 = (uint)pbVar8[2] - (uint)*pbVar6;
        if (iVar3 == 0) {
          pbVar6 = pbVar7 + 3;
          if ((uVar1 == 3) || (iVar3 = (uint)pbVar8[3] - (uint)*pbVar6, iVar3 == 0))
          goto LAB_0052d849;
        }
      }
    }
    iVar5 = 1;
    if (iVar3 < 1) {
      iVar5 = -1;
    }
  }
  if (iVar5 == 0) {
    FUN_0052dee0(pbVar6,4);
    _uStack_a4 = 0x436bf1acc4d79f1e;
    FUN_0052dee0(&uStack_a4,0x10);
  }
  DAT_007a0ad4 = 1;
  return DAT_007a0ad8;
}

