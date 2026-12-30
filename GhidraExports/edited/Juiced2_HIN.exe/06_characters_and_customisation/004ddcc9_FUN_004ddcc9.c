// FUN_004ddcc9 at 004ddcc9

void __thiscall FUN_004ddcc9(void *this,int param_1)

{
  uint *puVar1;
  void *this_00;
  bool bVar2;
  undefined3 extraout_var;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int extraout_ECX;
  float fVar7;
  undefined4 uVar8;
  int local_94;
  int local_90;
  int *local_8c;
  int *local_88;
  int local_84;
  int local_80 [4];
  int local_70 [4];
  int local_60 [4];
  int local_50;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_94;
  local_84 = *(int *)(param_1 + 0x148);
  local_94 = param_1;
  bVar2 = FUN_0068da30();
  local_90 = CONCAT31(extraout_var,bVar2);
  if (((local_90 == 0) || (*(int *)((int)this + 0x3a0) != 0)) || (*(int *)((int)this + 0x3a4) != 0))
  {
    pbVar3 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    iVar6 = 6;
    do {
      *pbVar3 = *pbVar3 | 1;
      pbVar3 = pbVar3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  else {
    pbVar3 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    iVar6 = 6;
    do {
      *pbVar3 = *pbVar3 & 0xfe;
      pbVar3 = pbVar3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iVar6 = DAT_007a08e8;
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar6 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  local_8c = (int *)((int)this + 0x390);
  *(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x3a4) + 0x66c) + 0x70) =
       *(undefined4 *)(*(int *)(param_1 + 0xcc) + 400);
  iVar6 = *local_8c;
  if (iVar6 == 1) {
    iVar6 = *(int *)(DAT_007992bc + 0x74) * 0x78;
    FUN_00673640(iVar6,(undefined4 *)(*(int *)(iVar6 + 0xc + DAT_007992b8) + 0x148));
    FUN_004d1876();
    FUN_004d1f59(1);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
    goto LAB_004de42a;
  }
  if (iVar6 == 0) {
    *local_8c = -1;
  }
  local_88 = (int *)((int)this + 0x394);
  if (*local_88 == 1) {
    FUN_005520a0(0,0);
    FUN_004d1876();
    FUN_004d1e58();
    FUN_004d1876();
    FUN_004d1f59(1);
LAB_004dde7c:
    FUN_00551ae0(*(int *)(local_94 + 0xcc),1,"Ava_EditCharcter");
    iVar6 = extraout_ECX;
  }
  else if (*local_88 == 0) {
    FUN_005520a0(0,0);
    goto LAB_004dde7c;
  }
  FUN_00570730(iVar6,local_2c,"%d");
  FUN_00564960();
  FUN_004d1876();
  FUN_00570730(0x24,local_2c,"%d");
  FUN_00564960();
  if (local_90 != 0) {
    if ((*(int *)((int)this + 0x3a0) != 0) &&
       (fVar7 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x398),
       *(float *)((int)this + 0x398) = fVar7, 0.5 < fVar7)) {
      FUN_004d1876();
      FUN_004d296e();
      FUN_004d1876();
      FUN_00674870();
      FUN_004d1876();
      iVar6 = FUN_004d0353();
      FUN_00674840(iVar6,local_50);
      FUN_004d1876();
      FUN_004d1f59(1);
      *(undefined4 *)((int)this + 0x3a0) = 0;
      FUN_004d24d1();
    }
    if ((*(int *)((int)this + 0x3a4) != 0) &&
       (fVar7 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x39c),
       *(float *)((int)this + 0x39c) = fVar7, 0.5 < fVar7)) {
      FUN_004d1876();
      FUN_00674870();
      FUN_004d1876();
      iVar6 = *(int *)((int)this + 0x2c);
      iVar4 = FUN_004d0353();
      FUN_00674840(iVar4,iVar6);
      FUN_004d1876();
      uVar8 = 0;
      iVar6 = 1;
      piVar5 = (int *)FUN_004d0353();
      FUN_00674a50(piVar5,iVar6,uVar8);
      FUN_004d1876();
      FUN_004d1f59(1);
      *(undefined4 *)((int)this + 0x3a4) = 0;
    }
  }
  if (local_84 < 1) goto LAB_004de42a;
  if (local_84 < 3) {
    if ((*(byte *)(*(int *)((int)this + 0x3c) + 0x1f8) & 1) == 0) {
      puVar1 = (uint *)(*(int *)((int)this + 0x38) + 0x154);
      *puVar1 = *puVar1 | 0x400;
      puVar1 = (uint *)(*(int *)((int)this + 0x34) + 0x154);
      *puVar1 = *puVar1 | 0x400;
    }
    else {
      puVar1 = (uint *)(*(int *)((int)this + 0x38) + 0x154);
      *puVar1 = *puVar1 & 0xfffffbff;
      puVar1 = (uint *)(*(int *)((int)this + 0x34) + 0x154);
      *puVar1 = *puVar1 & 0xfffffbff;
    }
    FUN_004d1876();
    FUN_004d2b6e(*(void **)((int)this + 0x3c),*(int *)((int)this + 0xbc),*(int *)((int)this + 0xc0),
                 *(int *)((int)this + 0xc4),*(int *)((int)this + 200),*(int *)((int)this + 0xcc),
                 *(int *)((int)this + 0xd0),*(int *)((int)this + 0xd4));
    goto LAB_004de42a;
  }
  if (local_84 == 3) {
    if ((*(byte *)(*(int *)((int)this + 0x3c) + 0x1f8) & 1) == 0) {
      FUN_004d1876();
      iVar6 = FUN_00675d40("facialhaircolour");
      if (((*(int *)(iVar6 + 0x44) - *(int *)(iVar6 + 0x40)) / 0xec == 0) ||
         (*(int *)((int)this + 0x2c) < 1)) goto LAB_004de42a;
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -1;
LAB_004de39a:
      *(undefined4 *)((int)this + 0x3a4) = 1;
      *(undefined4 *)((int)this + 0x39c) = 0;
      goto LAB_004de42a;
    }
    iVar6 = FUN_004d1876();
    if (((*(int *)(iVar6 + 0x8b0) - *(int *)(iVar6 + 0x8ac)) / 0x24 == 0) ||
       (*(int *)((int)this + 0x28) < 1)) goto LAB_004de42a;
    FUN_005520a0(0,0);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
  }
  else {
    if (local_84 != 4) {
      if (local_84 == 5) {
        if (((local_90 == 0) || (*(int *)((int)this + 0x3a0) != 0)) ||
           (*(int *)((int)this + 0x3a4) != 0)) goto LAB_004de42a;
LAB_004de238:
        iVar6 = local_94;
        FUN_005520a0(0,0);
        FUN_00551ae0(*(int *)(iVar6 + 0xcc),1,"Ava_EditCharcter");
      }
      else {
        if (local_84 == 6) {
          if (((local_90 == 0) || (*(int *)((int)this + 0x3a0) != 0)) ||
             (*(int *)((int)this + 0x3a4) != 0)) goto LAB_004de42a;
          FUN_0040c436(local_60);
          FUN_0040c436(local_80);
          FUN_0040c436(local_70);
          FUN_005513a0(4,local_70,local_80,local_60,local_8c,1);
          if (local_70[0] != 0) {
            FUN_0056e3b0(local_70[0]);
          }
          if (local_80[0] != 0) {
            FUN_0056e3b0(local_80[0]);
          }
        }
        else {
          if (((local_84 != 0xc) || (local_90 == 0)) ||
             ((*(int *)((int)this + 0x3a0) != 0 || (*(int *)((int)this + 0x3a4) != 0))))
          goto LAB_004de42a;
          FUN_004d1876();
          iVar6 = FUN_004d1e88();
          if (iVar6 == 0) goto LAB_004de238;
          FUN_0040c436(local_70);
          FUN_0040c436(local_80);
          FUN_0040c436(local_60);
          FUN_005513a0(4,local_60,local_80,local_70,local_88,1);
          if (local_60[0] != 0) {
            FUN_0056e3b0(local_60[0]);
          }
          local_60[0] = local_70[0];
          if (local_80[0] != 0) {
            FUN_0056e3b0(local_80[0]);
            local_60[0] = local_70[0];
          }
        }
        if (local_60[0] != 0) {
          FUN_0056e3b0(local_60[0]);
        }
      }
      goto LAB_004de42a;
    }
    if ((*(byte *)(*(int *)((int)this + 0x3c) + 0x1f8) & 1) == 0) {
      FUN_004d1876();
      iVar6 = FUN_00675d40("facialhaircolour");
      if ((*(int *)(iVar6 + 0x44) - *(int *)(iVar6 + 0x40)) / 0xec + -1 <=
          *(int *)((int)this + 0x2c)) goto LAB_004de42a;
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
      goto LAB_004de39a;
    }
    iVar6 = FUN_004d1876();
    if ((*(int *)(iVar6 + 0x8b0) - *(int *)(iVar6 + 0x8ac)) / 0x24 + -1 <=
        *(int *)((int)this + 0x28)) goto LAB_004de42a;
    FUN_005520a0(0,0);
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 1;
  }
  *(undefined4 *)((int)this + 0x3a0) = 1;
  *(undefined4 *)((int)this + 0x398) = 0;
LAB_004de42a:
  __security_check_cookie(local_c ^ (uint)&local_94);
  return;
}

