// FUN_0086db72 at 0086db72

int FUN_0086db72(int param_1,int param_2,uint param_3,uint *param_4,int param_5)

{
  int *piVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  uint *local_2c;
  int local_28;
  uint *local_24;
  int local_20;
  int local_1c;
  int *local_18;
  uint *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = FUN_0086f3c8(param_2,local_34,&local_1c,&local_18,&local_10,&local_20,&local_24,local_30);
  if ((iVar4 == 0) &&
     (iVar4 = FUN_0086f472(param_2,param_3,&local_8,&local_28,&local_c), iVar6 = local_8, iVar4 == 0
     )) {
    puVar12 = (uint *)(param_1 + 0x140);
    iVar5 = FUN_0086d59d(local_8,param_4,param_1 + 0x100,puVar12,param_1,local_24);
    iVar5 = (((local_c - local_1c) - (int)local_18) - local_20) - iVar5;
    FUN_0086fa72(iVar6,iVar5,param_1,param_1 + 0x40,param_1 + 0x80);
    iVar4 = local_8;
    iVar6 = 0;
    if (0 < local_8) {
      do {
        piVar1 = (int *)(param_1 + iVar6 * 4);
        *piVar1 = *piVar1 + 0x18;
        piVar1 = (int *)(param_1 + 4 + iVar6 * 4);
        *piVar1 = *piVar1 + 0x18;
        iVar6 = iVar6 + 2;
      } while (iVar6 < local_8);
    }
    local_14 = (uint *)(param_1 + 0x180);
    memset(local_14,0,0x38);
    local_2c = (uint *)(param_1 + 0x1c0);
    FUN_0086d9df(iVar4,local_10,iVar5,param_4,param_1,param_1 + 0x40,param_1 + 0x80,&param_4,
                 local_14,local_2c);
    iVar6 = 0x10 - local_1c;
    iVar5 = 0;
    *(int **)(param_1 + 0x100 + iVar4 * 4) = local_18;
    *(uint **)(param_1 + 0x140 + local_8 * 4) = param_4;
    param_3 = 0;
    param_2 = 0;
    uVar7 = local_28 << ((byte)iVar6 & 0x1f) & 0xffff;
    iVar4 = 0;
    if (-1 < local_8) {
      param_1 = local_8 + 1;
      param_4 = puVar12;
      do {
        uVar16 = *param_4;
        iVar11 = param_4[-0x10] - iVar6;
        bVar8 = (byte)iVar11;
        if (iVar11 < 0) {
          uVar7 = uVar7 + (uVar16 << (-bVar8 & 0x1f));
          iVar6 = iVar6 - param_4[-0x10];
        }
        else {
          iVar4 = iVar4 + 1;
          uVar3 = (short)uVar7 + (short)(uVar16 >> (bVar8 & 0x1f));
          *(ushort *)(param_5 + -2 + iVar4 * 2) = uVar3;
          bVar9 = (byte)iVar5;
          iVar5 = iVar5 + 1;
          param_3 = param_3 ^ (uint)uVar3 << (bVar9 & 0x1f);
          if (iVar5 == 0xf) {
            iVar5 = 0;
          }
          iVar6 = 0x10 - iVar11;
          uVar7 = uVar16 << (0x10 - bVar8 & 0x1f) & 0xffff;
        }
        param_4 = param_4 + 1;
        param_1 = param_1 + -1;
        param_2 = iVar4;
      } while (param_1 != 0);
    }
    local_1c = 0;
    iVar4 = param_2;
    if (0 < local_8) {
      local_18 = (int *)local_14;
      local_14 = local_2c;
      do {
        local_10 = iVar4 * 0x10;
        if (local_c <= local_10) break;
        iVar11 = *local_18;
        param_4 = (uint *)0x20;
        if (iVar11 < 0x21) {
          param_4 = (uint *)iVar11;
        }
        uVar16 = *local_14;
        puVar12 = local_14 + 1;
joined_r0x0086dd69:
        if ((0 < iVar11) && (iVar4 = param_2, local_10 < local_c)) {
          if (iVar6 <= (int)param_4) goto code_r0x0086dd8d;
          iVar6 = iVar6 - (int)param_4;
          uVar7 = uVar7 + ((uVar16 >> (0x20U - (char)param_4 & 0x1f)) << ((byte)iVar6 & 0x1f));
          goto LAB_0086ddcb;
        }
        local_1c = local_1c + 1;
        local_14 = local_14 + 4;
        local_18 = local_18 + 1;
      } while (local_1c < local_8);
    }
    iVar11 = iVar4 * 0x10;
    while (iVar11 < local_c) {
      iVar15 = iVar5 + 1;
      iVar4 = iVar4 + 1;
      uVar3 = (short)uVar7 + (short)(0xffff >> (0x10U - (char)iVar6 & 0x1f));
      *(ushort *)(param_5 + -2 + iVar4 * 2) = uVar3;
      iVar6 = 0x10;
      iVar11 = iVar11 + 0x10;
      param_3 = param_3 ^ (uint)uVar3 << ((byte)iVar5 & 0x1f);
      if (iVar15 == 0xf) {
        iVar15 = 0;
      }
      uVar7 = 0;
      iVar5 = iVar15;
    }
    if (0 < local_20) {
      uVar3 = *(ushort *)(param_5 + -2 + iVar4 * 2);
      uVar10 = uVar3 & (ushort)(-1 << ((byte)local_20 & 0x1f));
      iVar5 = iVar5 + -1;
      *(ushort *)(param_5 + -2 + iVar4 * 2) = uVar10;
      if (iVar5 < 0) {
        iVar5 = 0xe;
      }
      param_3 = param_3 ^ (uint)(uVar3 ^ uVar10) << ((byte)iVar5 & 0x1f);
      uVar13 = (int)param_3 >> 0xf ^ param_3 & 0x7fff;
      uVar7 = DAT_00a66454 & uVar13 ^ (int)(DAT_00a66454 & uVar13) >> 8;
      uVar7 = uVar7 ^ (int)uVar7 >> 4;
      uVar7 = uVar7 ^ (int)uVar7 >> 2;
      uVar16 = DAT_00a66458 & uVar13 ^ (int)(DAT_00a66458 & uVar13) >> 8;
      uVar16 = uVar16 ^ (int)uVar16 >> 4;
      uVar16 = uVar16 ^ (int)uVar16 >> 2;
      uVar14 = DAT_00a6645c & uVar13 ^ (int)(DAT_00a6645c & uVar13) >> 8;
      uVar14 = uVar14 ^ (int)uVar14 >> 4;
      uVar14 = uVar14 ^ (int)uVar14 >> 2;
      uVar13 = DAT_00a66460 & uVar13 ^ (int)(DAT_00a66460 & uVar13) >> 8;
      uVar13 = uVar13 ^ (int)uVar13 >> 4;
      uVar13 = uVar13 ^ (int)uVar13 >> 2;
      puVar2 = (ushort *)(param_5 + (iVar4 + -1) * 2);
      *puVar2 = *puVar2 | (short)(1 << ((byte)local_20 & 0x1f)) - 1U &
                          (((ushort)((int)uVar13 >> 1) ^ (ushort)uVar13) & 1) +
                          ((((ushort)((int)uVar14 >> 1) ^ (ushort)uVar14) & 1) +
                          ((((ushort)((int)uVar16 >> 1) ^ (ushort)uVar16) & 1) +
                          (((ushort)((int)uVar7 >> 1) ^ (ushort)uVar7) & 1) * 2) * 2) * 2;
    }
    iVar4 = 0;
  }
  return iVar4;
code_r0x0086dd8d:
  param_4 = (uint *)((int)param_4 - iVar6);
  uVar14 = uVar16 >> (0x20 - (byte)iVar6 & 0x1f);
  uVar16 = uVar16 << ((byte)iVar6 & 0x1f);
  uVar3 = (short)uVar7 + (short)uVar14;
  *(ushort *)(param_5 + param_2 * 2) = uVar3;
  iVar6 = 0x10;
  local_10 = local_10 + 0x10;
  param_2 = param_2 + 1;
  param_3 = param_3 ^ (uint)uVar3 << ((byte)iVar5 & 0x1f);
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xf) {
    iVar5 = 0;
  }
  uVar7 = 0;
  iVar4 = param_2;
  if (param_4 == (uint *)0x0) {
LAB_0086ddcb:
    uVar16 = *puVar12;
    puVar12 = puVar12 + 1;
    iVar11 = iVar11 + -0x20;
    iVar4 = param_2;
    param_4 = (uint *)iVar11;
    if (0x20 < iVar11) {
      param_4 = (uint *)0x20;
    }
  }
  goto joined_r0x0086dd69;
}

