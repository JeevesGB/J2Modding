// FUN_004d19ce at 004d19ce

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d19ce(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int *in_EAX;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined3 extraout_var;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  byte local_5;
  
  iVar9 = *in_EAX;
  local_5 = 0;
  if ((in_EAX[1] - iVar9) / 0x14 != 0) {
    uVar8 = 0;
    iVar6 = DAT_007992bc;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x24) + 0x44) != 0) {
        *(undefined **)(param_1 + 0x8dc) = (&PTR_DAT_00768580)[*(int *)(iVar9 + 0x10)];
      }
      iVar9 = uVar8 * 0x14;
      pfVar5 = (float *)(*in_EAX + iVar9);
      if ((*pfVar5 <= param_2) && (fVar11 = pfVar5[1], param_2 <= fVar11)) {
        fVar1 = *pfVar5;
        fVar2 = pfVar5[2];
        fVar3 = pfVar5[3];
        fVar10 = (param_2 - fVar1) / (fVar11 - fVar1);
        fVar11 = ((1.0 - fVar10) * fVar1 + fVar10 * fVar11) * (fVar3 - fVar2) + fVar2;
        if (*(int *)(*(int *)(iVar6 + 0x24) + 0x44) != 0) {
          *(int *)(param_1 + 0x8d0) = (int)fVar2;
          *(int *)(param_1 + 0x8d4) = (int)fVar3;
          *(int *)(param_1 + 0x8d8) = (int)fVar11;
        }
        FUN_004d1876();
        iVar6 = FUN_004d0353();
        iVar7 = FUN_00674800(iVar6);
        iVar6 = DAT_007992bc;
        if ((iVar7 == 0) || (*(int *)(iVar9 + 0x10 + *in_EAX) != 0x1a)) {
          *(float *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x29c +
                    *(int *)(iVar9 + 0x10 + *in_EAX) * 4) = fVar11;
        }
        else {
          iVar9 = *(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8);
          if (*(int *)(iVar9 + 0x37c) == 0) {
            fVar11 = fVar11 * 0.1;
          }
          else {
            fVar11 = fVar11 * 0.2;
          }
          *(float *)(iVar9 + 0x304) = fVar11;
        }
      }
      local_5 = local_5 + 1;
      uVar8 = (uint)local_5;
      iVar9 = *in_EAX;
    } while (uVar8 < (uint)((in_EAX[1] - iVar9) / 0x14));
  }
  if ((_DAT_007deed4 & 1) == 0) {
    _DAT_007deed4 = _DAT_007deed4 | 1;
    FUN_00673590();
  }
  bVar4 = FUN_006736a0();
  if ((CONCAT31(extraout_var,bVar4) == 0) && (iVar9 = FUN_004d1f59(1), iVar9 != 0)) {
    FUN_00673640(DAT_007992b8,(undefined4 *)&DAT_007d53a0);
  }
  return;
}

