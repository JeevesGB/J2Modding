// FUN_004dc320 at 004dc320

void __thiscall FUN_004dc320(void *this,int param_1)

{
  uint *puVar1;
  void *this_00;
  bool bVar2;
  undefined3 extraout_var;
  byte *pbVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar5;
  float fVar6;
  int iVar7;
  undefined1 auStack_94 [4];
  int local_90;
  int local_8c;
  int local_88;
  int *local_84;
  int local_80 [4];
  int local_70 [4];
  int local_60 [4];
  int local_50;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_94;
  local_88 = *(int *)(param_1 + 0x148);
  local_90 = param_1;
  bVar2 = FUN_0068da30();
  local_8c = CONCAT31(extraout_var,bVar2);
  if ((((local_8c == 0) || (*(int *)((int)this + 0x9c) != 0)) || (*(int *)((int)this + 0xa0) != 0))
     || (*(int *)((int)this + 0xa4) != 0)) {
    pbVar3 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    iVar4 = 6;
    do {
      *pbVar3 = *pbVar3 | 1;
      pbVar3 = pbVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    pbVar3 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    iVar4 = 6;
    do {
      *pbVar3 = *pbVar3 & 0xfe;
      pbVar3 = pbVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((*(byte *)(*(int *)((int)this + 0x48) + 0x1f8) & 1) == 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0x40) + 0x154);
    *puVar1 = *puVar1 & 0xfffffbff;
    puVar1 = (uint *)(*(int *)((int)this + 0x3c) + 0x154);
    *puVar1 = *puVar1 & 0xfffffbff;
  }
  else {
    puVar1 = (uint *)(*(int *)((int)this + 0x40) + 0x154);
    *puVar1 = *puVar1 | 0x400;
    puVar1 = (uint *)(*(int *)((int)this + 0x3c) + 0x154);
    *puVar1 = *puVar1 | 0x400;
  }
  local_84 = (int *)((int)this + 0x118);
  if (*local_84 == 1) {
    FUN_004d1876();
    FUN_004d1e58();
    FUN_004d1876();
    FUN_004d1f59(1);
    FUN_004d1876();
    FUN_004d26fc(&DAT_00000004);
LAB_004dc427:
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_Edit_Clothes");
  }
  else if (*local_84 == 0) goto LAB_004dc427;
  iVar4 = DAT_007a08e8;
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar4 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  iVar4 = *(int *)(*(int *)(iVar4 + 0x3a4) + 0x66c);
  *(undefined4 *)(iVar4 + 0x70) = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_00570730(iVar4,local_2c,"%d");
  FUN_00564960();
  FUN_004d1876();
  FUN_00570730(extraout_ECX,local_2c,"%d");
  FUN_00564960();
  FUN_00570730(extraout_ECX_00,local_2c,"%d");
  FUN_00564960();
  if (local_8c != 0) {
    if ((*(int *)((int)this + 0x9c) != 0) &&
       (fVar6 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x90),
       *(float *)((int)this + 0x90) = fVar6, 0.5 < fVar6)) {
      *(undefined4 *)((int)this + 0x30) = 0;
      *(undefined4 *)((int)this + 0x34) = 0;
      FUN_004d1876();
      FUN_004d296e();
      FUN_004d1876();
      FUN_00674870();
      FUN_004d1876();
      iVar4 = FUN_004d0353();
      FUN_00674840(iVar4,local_50);
      FUN_004d1876();
      FUN_00674870();
      FUN_004d1876();
      iVar7 = 0;
      iVar4 = FUN_004d0353();
      FUN_00674840(iVar4,iVar7);
      FUN_004dc120((int)this);
      FUN_004d1876();
      FUN_004d1f59(1);
      *(undefined4 *)((int)this + 0x9c) = 0;
      FUN_004d24d1();
    }
    if ((*(int *)((int)this + 0xa0) != 0) &&
       (fVar6 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x94),
       *(float *)((int)this + 0x94) = fVar6, 0.5 < fVar6)) {
      *(undefined4 *)((int)this + 0x34) = 0;
      iVar4 = *(int *)((int)this + 0x38);
      iVar7 = FUN_004d1876();
      iVar4 = *(int *)(*(int *)(*(int *)(iVar7 + 0x8bc) + iVar4 * 0x20) +
                      *(int *)((int)this + 0x30) * 4);
      FUN_004d1876();
      FUN_00674870();
      FUN_004d1876();
      iVar7 = FUN_004d0353();
      FUN_00674840(iVar7,iVar4);
      FUN_004d1876();
      FUN_00674870();
      FUN_004d1876();
      iVar4 = *(int *)((int)this + 0x34);
      iVar7 = FUN_004d0353();
      FUN_00674840(iVar7,iVar4);
      *(undefined4 *)((int)this + 0xa0) = 0;
      FUN_004dc120((int)this);
      FUN_004d1876();
      FUN_004d1f59(1);
    }
    if ((*(int *)((int)this + 0xa4) != 0) &&
       (fVar6 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x98),
       *(float *)((int)this + 0x98) = fVar6, 0.5 < fVar6)) {
      FUN_004d1876();
      FUN_00674870();
      FUN_004d1876();
      iVar4 = *(int *)((int)this + 0x34);
      iVar7 = FUN_004d0353();
      FUN_00674840(iVar7,iVar4);
      FUN_004d1876();
      FUN_004d1f59(1);
      *(undefined4 *)((int)this + 0xa4) = 0;
    }
  }
  if (local_88 < 1) goto LAB_004dcbd8;
  if (local_88 < 3) {
    FUN_004d1876();
    FUN_004d2c83(*(int *)((int)this + 0x4c),*(int *)((int)this + 0x48),*(int *)((int)this + 0x80),
                 *(int *)((int)this + 0x84),*(int *)((int)this + 0x88),*(int *)((int)this + 0x8c),
                 *(int *)((int)this + 0x60),*(int *)((int)this + 100),*(int *)((int)this + 0x68),
                 *(int *)((int)this + 0x6c),*(int *)((int)this + 0x70),*(int *)((int)this + 0x74),
                 *(int *)((int)this + 0x78),*(int *)((int)this + 0x7c));
    goto LAB_004dcbd8;
  }
  if (local_88 == 3) {
    if ((*(byte *)(*(int *)((int)this + 0x4c) + 0x1f8) & 1) == 0) {
      if ((*(byte *)(*(int *)((int)this + 0x44) + 0x1f8) & 1) == 0) {
        if ((((*(byte *)(*(int *)((int)this + 0x48) + 0x1f8) & 1) == 0) ||
            (*(int *)((int)this + 0xa8) < 1)) || (*(int *)((int)this + 0x34) < 1))
        goto LAB_004dcbd8;
        iVar4 = *(int *)((int)this + 0x34) + -1;
LAB_004dcb7b:
        *(int *)((int)this + 0x34) = iVar4;
        *(undefined4 *)((int)this + 0x98) = 0;
        *(undefined4 *)((int)this + 0xa4) = 1;
        goto LAB_004dcbd8;
      }
      iVar4 = *(int *)((int)this + 0x38);
      iVar7 = FUN_004d1876();
      piVar5 = (int *)(iVar4 * 0x20 + *(int *)(iVar7 + 0x8bc));
      if ((piVar5[1] - *piVar5 >> 2 == 0) || (*(int *)((int)this + 0x30) < 1)) goto LAB_004dcbd8;
      FUN_005520a0(0,0);
      *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
LAB_004dca6b:
      *(undefined4 *)((int)this + 0x94) = 0;
      *(undefined4 *)((int)this + 0xa0) = 1;
      goto LAB_004dcbd8;
    }
    iVar4 = FUN_004d1876();
    if (((*(int *)(iVar4 + 0x8b0) - *(int *)(iVar4 + 0x8ac)) / 0x24 == 0) ||
       (*(int *)((int)this + 0x2c) < 1)) goto LAB_004dcbd8;
    FUN_005520a0(0,0);
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -1;
  }
  else {
    if (local_88 != 4) {
      if (local_88 == 5) {
        if ((((local_8c == 0) || (*(int *)((int)this + 0x9c) != 0)) ||
            (*(int *)((int)this + 0xa0) != 0)) || (*(int *)((int)this + 0xa4) != 0))
        goto LAB_004dcbd8;
        FUN_004d1876();
        FUN_004d26fc(&DAT_00000004);
        iVar4 = local_90;
        FUN_005520a0(0,0);
      }
      else {
        if (((local_88 != 0xc) || (local_8c == 0)) ||
           ((*(int *)((int)this + 0x9c) != 0 ||
            ((*(int *)((int)this + 0xa0) != 0 || (*(int *)((int)this + 0xa4) != 0))))))
        goto LAB_004dcbd8;
        FUN_004d1876();
        iVar7 = FUN_004d1e88();
        iVar4 = local_90;
        if (iVar7 != 0) {
          FUN_0040c436(local_70);
          FUN_0040c436(local_60);
          FUN_0040c436(local_80);
          FUN_005513a0(4,local_80,local_60,local_70,local_84,1);
          if (local_80[0] != 0) {
            FUN_0056e3b0(local_80[0]);
          }
          if (local_60[0] != 0) {
            FUN_0056e3b0(local_60[0]);
          }
          if (local_70[0] != 0) {
            FUN_0056e3b0(local_70[0]);
          }
          goto LAB_004dcbd8;
        }
        FUN_005520a0(0,0);
        FUN_004d1876();
        FUN_004d26fc(&DAT_00000004);
      }
      FUN_00551ae0(*(int *)(iVar4 + 0xcc),1,"Ava_Edit_Clothes");
      goto LAB_004dcbd8;
    }
    if ((*(byte *)(*(int *)((int)this + 0x4c) + 0x1f8) & 1) == 0) {
      if ((*(byte *)(*(int *)((int)this + 0x44) + 0x1f8) & 1) == 0) {
        if (((*(byte *)(*(int *)((int)this + 0x48) + 0x1f8) & 1) == 0) ||
           (*(int *)((int)this + 0xa8) + -1 <= *(int *)((int)this + 0x34))) goto LAB_004dcbd8;
        iVar4 = *(int *)((int)this + 0x34) + 1;
        goto LAB_004dcb7b;
      }
      iVar4 = *(int *)((int)this + 0x38);
      iVar7 = FUN_004d1876();
      piVar5 = (int *)(iVar4 * 0x20 + *(int *)(iVar7 + 0x8bc));
      if ((piVar5[1] - *piVar5 >> 2) + -1 <= *(int *)((int)this + 0x30)) goto LAB_004dcbd8;
      FUN_005520a0(0,0);
      *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + 1;
      goto LAB_004dca6b;
    }
    iVar4 = FUN_004d1876();
    if ((*(int *)(iVar4 + 0x8b0) - *(int *)(iVar4 + 0x8ac)) / 0x24 + -1 <=
        *(int *)((int)this + 0x2c)) goto LAB_004dcbd8;
    FUN_005520a0(0,0);
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
  }
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x9c) = 1;
LAB_004dcbd8:
  __security_check_cookie(local_c ^ (uint)auStack_94);
  return;
}

