// FUN_004d8c51 at 004d8c51

void __thiscall FUN_004d8c51(void *this,int param_1)

{
  uint *puVar1;
  void *this_00;
  bool bVar2;
  undefined3 extraout_var;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  float fVar6;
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
  if (((local_8c == 0) || (*(int *)((int)this + 0xdc) != 0)) || (*(int *)((int)this + 0xe0) != 0)) {
    pbVar3 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    iVar5 = 6;
    do {
      *pbVar3 = *pbVar3 | 1;
      pbVar3 = pbVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  else {
    pbVar3 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    iVar5 = 6;
    do {
      *pbVar3 = *pbVar3 & 0xfe;
      pbVar3 = pbVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = DAT_007a08e8;
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar5 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  iVar5 = *(int *)(*(int *)(iVar5 + 0x3a4) + 0x66c);
  *(undefined4 *)(iVar5 + 0x70) = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_00570730(iVar5,local_2c,"%d");
  FUN_00564960();
  FUN_004d1876();
  FUN_00570730(0x24,local_2c,"%d");
  FUN_00564960();
  local_84 = (int *)((int)this + 0xd0);
  if (*local_84 == 1) {
    FUN_004d1876();
    FUN_004d1e58();
LAB_004d8dda:
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
  }
  else if (*local_84 == 0) goto LAB_004d8dda;
  if (local_8c != 0) {
    if ((*(int *)((int)this + 0xdc) != 0) &&
       (fVar6 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0xd4),
       *(float *)((int)this + 0xd4) = fVar6, 0.5 < fVar6)) {
      FUN_004d1876();
      FUN_004d296e();
      FUN_004d1876();
      FUN_00674870();
      FUN_004d1876();
      iVar5 = FUN_004d0353();
      FUN_00674840(iVar5,local_50);
      FUN_004d8baf((int)this,0);
      FUN_004d1876();
      FUN_004d1f59(1);
      *(undefined4 *)((int)this + 0xdc) = 0;
      FUN_004d24d1();
    }
    if ((*(int *)((int)this + 0xe0) != 0) &&
       (fVar6 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0xd8),
       *(float *)((int)this + 0xd8) = fVar6, 0.5 < fVar6)) {
      FUN_004d1876();
      FUN_00674870();
      FUN_004d1876();
      iVar5 = *(int *)((int)this + 0x20);
      iVar4 = FUN_004d0353();
      FUN_00674840(iVar4,iVar5);
      FUN_004d1876();
      FUN_004d1f59(1);
      *(undefined4 *)((int)this + 0xe0) = 0;
    }
  }
  if (local_88 < 1) goto LAB_004d9223;
  if (local_88 < 3) {
    if ((*(byte *)(*(int *)((int)this + 0x34) + 0x1f8) & 1) == 0) {
      puVar1 = (uint *)(*(int *)((int)this + 0x30) + 0x154);
      *puVar1 = *puVar1 | 0x400;
      puVar1 = (uint *)(*(int *)((int)this + 0x2c) + 0x154);
      *puVar1 = *puVar1 | 0x400;
    }
    else {
      puVar1 = (uint *)(*(int *)((int)this + 0x30) + 0x154);
      *puVar1 = *puVar1 & 0xfffffbff;
      puVar1 = (uint *)(*(int *)((int)this + 0x2c) + 0x154);
      *puVar1 = *puVar1 & 0xfffffbff;
    }
    FUN_004d1876();
    FUN_004d2b6e(*(void **)((int)this + 0x34),*(int *)((int)this + 0xb4),*(int *)((int)this + 0xb8),
                 *(int *)((int)this + 0xbc),*(int *)((int)this + 0xc0),*(int *)((int)this + 0xc4),
                 *(int *)((int)this + 200),*(int *)((int)this + 0xcc));
    goto LAB_004d9223;
  }
  if (local_88 == 3) {
    if ((*(byte *)(*(int *)((int)this + 0x34) + 0x1f8) & 1) == 0) {
      FUN_004d1876();
      iVar5 = FUN_00675d40("haircolour");
      if (((*(int *)(iVar5 + 0x44) - *(int *)(iVar5 + 0x40)) / 0xec == 0) ||
         (*(int *)((int)this + 0x20) < 1)) goto LAB_004d9223;
      *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + -1;
LAB_004d9196:
      *(undefined4 *)((int)this + 0xe0) = 1;
      *(undefined4 *)((int)this + 0xd8) = 0;
      goto LAB_004d9223;
    }
    iVar5 = FUN_004d1876();
    if (((*(int *)(iVar5 + 0x8b0) - *(int *)(iVar5 + 0x8ac)) / 0x24 == 0) ||
       (*(int *)((int)this + 0x1c) < 1)) goto LAB_004d9223;
    FUN_005520a0(0,0);
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
  }
  else {
    if (local_88 != 4) {
      if (local_88 == 5) {
        if (((local_8c == 0) || (*(int *)((int)this + 0xdc) != 0)) ||
           (*(int *)((int)this + 0xe0) != 0)) goto LAB_004d9223;
      }
      else {
        if (((local_88 != 0xc) || (local_8c == 0)) ||
           ((*(int *)((int)this + 0xdc) != 0 || (*(int *)((int)this + 0xe0) != 0))))
        goto LAB_004d9223;
        FUN_004d1876();
        iVar5 = FUN_004d1e88();
        if (iVar5 != 0) {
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
          goto LAB_004d9223;
        }
      }
      iVar5 = local_90;
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)(iVar5 + 0xcc),1,"Ava_EditCharcter");
      goto LAB_004d9223;
    }
    if ((*(byte *)(*(int *)((int)this + 0x34) + 0x1f8) & 1) == 0) {
      FUN_004d1876();
      iVar5 = FUN_00675d40("haircolour");
      if ((*(int *)(iVar5 + 0x44) - *(int *)(iVar5 + 0x40)) / 0xec + -1 <=
          *(int *)((int)this + 0x20)) goto LAB_004d9223;
      *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
      goto LAB_004d9196;
    }
    iVar5 = FUN_004d1876();
    if ((*(int *)(iVar5 + 0x8b0) - *(int *)(iVar5 + 0x8ac)) / 0x24 + -1 <=
        *(int *)((int)this + 0x1c)) goto LAB_004d9223;
    FUN_005520a0(0,0);
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
  }
  *(undefined4 *)((int)this + 0xdc) = 1;
  *(undefined4 *)((int)this + 0xd4) = 0;
LAB_004d9223:
  __security_check_cookie(local_c ^ (uint)auStack_94);
  return;
}

