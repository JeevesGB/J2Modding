// FUN_0054e6f2 at 0054e6f2

int FUN_0054e6f2(int param_1,undefined4 param_2,int param_3,uint param_4,uint *param_5,uint *param_6
                )

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  int local_10;
  
  uVar3 = 0;
  local_10 = 0;
  if ((param_4 == 0) || (param_3 == 0)) {
    return -0x7fff0001;
  }
  if (DAT_00a71058 != *(short *)(param_1 + 10)) {
    return -0x7ff8fffb;
  }
  uVar2 = *(ushort *)(param_1 + 8);
joined_r0x0054e73c:
  if (((7 < uVar2) || (uVar10 = (uint)uVar3, param_4 <= uVar10)) ||
     (iVar4 = thunk_FUN_005453b2(), iVar4 != 0)) goto LAB_0054e8d0;
  uVar8 = (uint)uVar2;
  pbVar9 = &DAT_00a6fcf8 + uVar8 * 0x26c;
  iVar4 = (&DAT_00a6ff44)[uVar8 * 0x9b];
  if (iVar4 == 3) goto code_r0x0054e779;
  if ((iVar4 == 4) && ((*(uint *)(param_1 + 4) & 0x80000000) != 0)) {
    puVar7 = (undefined4 *)(param_3 + uVar10 * 0x50);
    memset(puVar7,0,0x50);
    *puVar7 = (&DAT_00a6ff38)[uVar8 * 0x9b];
    uVar10 = (&DAT_00a6ff3c)[uVar8 * 0x9b] | 0x80000000;
    puVar7[1] = uVar10;
    if (((*(uint *)(param_1 + 4) & 0x30000000) != 0) && ((&DAT_00a6ff3c)[uVar8 * 0x9b] == 2)) {
      bVar12 = true;
      iVar4 = 0xc;
      pbVar11 = &DAT_00405cc8;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar12 = *pbVar9 == *pbVar11;
        pbVar9 = pbVar9 + 1;
        pbVar11 = pbVar11 + 1;
      } while (bVar12);
      puVar7[1] = (!bVar12 - 1 & 0xf0000000) + 0x20000000 | uVar10;
    }
    goto LAB_0054e8b1;
  }
  if (iVar4 != 5) goto LAB_0054e8b4;
  if (((&DAT_00a6ff3c)[uVar8 * 0x9b] == 0x10) && ((*(uint *)(param_1 + 4) & 0x40000000) != 0)) {
    puVar7 = (undefined4 *)(uVar10 * 0x50 + param_3);
    memset(puVar7,0,0x50);
    *puVar7 = (&DAT_00a6ff38)[uVar8 * 0x9b];
    puVar7[1] = (&DAT_00a6ff3c)[uVar8 * 0x9b];
    FID_conflict__StringCchCopyA_12(puVar7 + 6,0x36,pbVar9);
    goto LAB_0054e8b1;
  }
  if (((&DAT_00a6ff3c)[uVar8 * 0x9b] != 4) || ((*(uint *)(param_1 + 4) & 0x8000000) == 0))
  goto LAB_0054e8b4;
  local_10 = FUN_0054e524(pbVar9,uVar10 * 0x50 + param_3);
  if (local_10 < 0) {
    local_10 = 0;
    goto LAB_0054e8d0;
  }
LAB_0054e8b1:
  uVar3 = uVar3 + 1;
LAB_0054e8b4:
  uVar2 = uVar2 + 1;
  goto joined_r0x0054e73c;
code_r0x0054e779:
  iVar4 = param_3 + uVar10 * 0x50;
  local_10 = FUN_0054e524(pbVar9,iVar4);
  if (local_10 < 0) {
    uVar3 = 0;
LAB_0054e8d0:
    *(ushort *)(param_1 + 8) = uVar2;
    *param_6 = (uint)uVar3;
    if (param_5 != (uint *)0x0) {
      *param_5 = (uint)uVar3;
    }
    if (uVar3 != 0) {
      return local_10;
    }
    return -0x7ff8fefd;
  }
  if (((*(uint *)(param_1 + 4) & 0x30000000) != 0) && ((&DAT_00a6ff3c)[uVar8 * 0x9b] == 2)) {
    iVar6 = 0xd;
    bVar12 = false;
    iVar5 = 0;
    bVar13 = true;
    pbVar11 = &DAT_00405cd4;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar12 = *pbVar9 < *pbVar11;
      bVar13 = *pbVar9 == *pbVar11;
      pbVar9 = pbVar9 + 1;
      pbVar11 = pbVar11 + 1;
    } while (bVar13);
    if (!bVar13) {
      iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
    }
    puVar1 = (uint *)(iVar4 + 4);
    *puVar1 = *puVar1 | (-(uint)(iVar5 != 0) & 0x10000000) + 0x10000000;
  }
  goto LAB_0054e8b1;
}

