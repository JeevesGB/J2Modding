// FUN_008e2495 at 008e2495

void __thiscall
FUN_008e2495(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            uint param_8,int param_9,int param_10,undefined4 param_11,int param_12,
            undefined4 *param_13,int *param_14,byte param_15)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  int *local_18;
  uint local_14;
  
  iVar2 = param_1[param_2 + 0x5492];
  iVar1 = param_2 * 0x168 + 0x270 + *param_1;
  local_18 = (int *)0x0;
  *param_13 = 0;
  *param_14 = 0;
  if ((param_3 == 0 && param_4 == 0) || (iVar2 == 0)) goto LAB_008e2671;
  uVar3 = (uint)*(ushort *)(iVar2 + 0xc);
  local_14 = 0;
  if (uVar3 != 0) {
    piVar4 = (int *)(iVar2 + 0x30);
    do {
      local_18 = piVar4;
      if ((*local_18 == param_3) && (local_18[1] == param_4)) break;
      local_14 = local_14 + 1;
      piVar4 = local_18 + 0x36;
    } while (local_14 < uVar3);
  }
  if (local_14 == uVar3) goto LAB_008e2671;
  *param_14 = local_18[6];
  FUN_008db9c9();
  if ((param_15 & 1) != 0) {
    *local_18 = param_3;
    local_18[1] = param_4;
    local_18[7] = param_9;
    param_8 = local_18[6] & 0xfc000000U | param_8;
    local_18[8] = param_10;
    local_18[9] = param_5;
    local_18[6] = param_8;
    local_18[10] = param_6;
    local_18[0xb] = param_7;
    iVar5 = 2;
    bVar7 = true;
    piVar4 = local_18 + 7;
    piVar6 = local_18 + 0xc;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar7 = *piVar4 == *piVar6;
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      iVar5 = 2;
      bVar7 = true;
      piVar4 = local_18 + 7;
      piVar6 = &DAT_00ab5534;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar7 = *piVar4 == *piVar6;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (bVar7);
      if (!bVar7) {
        param_8 = param_8 | 0x8000000;
        goto LAB_008e25bb;
      }
    }
    else {
      param_8 = param_8 & 0xf7ffffff;
LAB_008e25bb:
      local_18[6] = param_8;
    }
    iVar5 = 2;
    bVar7 = true;
    piVar4 = local_18 + 7;
    piVar6 = &DAT_00ab5534;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar7 = *piVar4 == *piVar6;
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
    } while (bVar7);
    if ((!bVar7) && (iVar1 != 0)) {
      iVar5 = 2;
      bVar7 = true;
      piVar4 = local_18 + 7;
      piVar6 = (int *)(iVar1 + 0x14);
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar7 = *piVar4 == *piVar6;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        local_18[6] = local_18[6] & 0xc3ffffff;
      }
    }
  }
  if ((param_15 & 2) != 0) {
    if (param_12 == 0) {
      *(undefined2 *)(local_18 + 0x11) = 0;
    }
    else {
      FID_conflict__StringCchCopyW_12(local_18 + 0x11,0x40,param_12);
    }
    piVar4 = local_18 + 0x11;
    do {
      iVar1 = *piVar4;
      piVar4 = (int *)((int)piVar4 + 2);
    } while ((short)iVar1 != 0);
    local_18[0x10] = (int)piVar4 - ((int)local_18 + 0x46) >> 1 & 0xffff;
  }
  FUN_008e0726(iVar2,local_14);
  FUN_008db9d3();
  uVar3 = 0;
  piVar4 = (int *)(iVar2 + 0x30);
  if (*(ushort *)(iVar2 + 0xc) != 0) {
    do {
      if ((*piVar4 == param_3) && (piVar4[1] == param_4)) {
        *param_13 = piVar4;
        break;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 0x36;
    } while (uVar3 < *(ushort *)(iVar2 + 0xc));
  }
LAB_008e2671:
  FUN_0045228a();
  return;
}

