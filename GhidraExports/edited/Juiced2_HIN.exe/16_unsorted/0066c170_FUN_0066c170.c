// FUN_0066c170 at 0066c170

void __fastcall FUN_0066c170(undefined4 param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  float *in_EAX;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  ushort local_1c;
  ushort local_1a;
  ushort local_18;
  ushort local_16;
  int local_14;
  
  uVar2 = *(ushort *)(&DAT_007b818c + *(ushort *)(param_2 + 0x10));
  uVar3 = *(ushort *)((int)&DAT_007b818c + (uint)*(ushort *)(param_2 + 0x10) * 4 + 2);
  bVar1 = *(byte *)(&DAT_007b818c + *(ushort *)(param_2 + 0x12));
  uVar4 = *(ushort *)((int)&DAT_007b818c + (uint)*(ushort *)(param_2 + 0x12) * 4 + 2);
  uVar5 = *(ushort *)(&DAT_007b818c + *(ushort *)(param_2 + 0x14));
  uVar6 = *(ushort *)((int)&DAT_007b818c + (uint)*(ushort *)(param_2 + 0x14) * 4 + 2);
  if ((uVar2 == bVar1) && (uVar2 == uVar5)) {
    pfVar7 = (float *)((uint)uVar2 * 0x10 + *(int *)(DAT_007b8724 + 4));
    fVar15 = pfVar7[2];
    fVar14 = pfVar7[1];
    fVar16 = *pfVar7;
    pfVar7 = DAT_007b5bf8;
  }
  else {
    if ((uVar3 != uVar4) || (uVar3 != uVar6)) {
      uVar11 = (ushort)bVar1;
      if ((uVar2 == uVar11) || (uVar11 == uVar5)) {
        local_14 = 1;
        local_1c = uVar2;
        local_18 = uVar5;
      }
      else if (uVar2 == uVar5) {
        local_14 = 1;
        local_1c = uVar2;
        local_18 = uVar11;
      }
      else {
        local_14 = 2;
      }
      if (uVar3 == uVar4) {
        iVar9 = 1;
        local_16 = uVar6;
        local_1a = uVar3;
      }
      else if (uVar4 == uVar6) {
        iVar9 = 1;
        local_16 = uVar6;
        local_1a = uVar3;
      }
      else if (uVar3 == uVar6) {
        iVar9 = 1;
        local_16 = uVar4;
        local_1a = uVar3;
      }
      else {
        iVar9 = 2;
      }
      if (local_14 == 1) {
        if (iVar9 == 1) {
          FUN_0066bbf0((uint)local_1a,(uint)local_16,(uint)local_1c,(uint)local_18,in_EAX);
          return;
        }
        if (iVar9 == 2) {
          FUN_0066b4e0(DAT_007b5bf8,(float *)((uint)local_18 * 0x10 + *(int *)(DAT_007b8724 + 4)),
                       DAT_007b5bfc,(float *)((uint)uVar3 * 0x10 + *(int *)(DAT_007b8728 + 4)),
                       (float *)((uint)uVar4 * 0x10 + *(int *)(DAT_007b8728 + 4)),in_EAX);
          return;
        }
      }
      if ((iVar9 == 1) && (local_14 == 2)) {
        FUN_0066b4e0(DAT_007b5bfc,(float *)((uint)local_16 * 0x10 + *(int *)(DAT_007b8728 + 4)),
                     DAT_007b5bf8,(float *)((uint)uVar2 * 0x10 + *(int *)(DAT_007b8724 + 4)),
                     (float *)((uint)(ushort)bVar1 * 0x10 + *(int *)(DAT_007b8724 + 4)),in_EAX);
        return;
      }
      iVar9 = *(int *)(DAT_007b8728 + 4);
      pfVar7 = (float *)((uint)uVar6 * 0x10 + iVar9);
      iVar8 = (uint)uVar4 * 0x10;
      iVar10 = (uint)uVar3 * 0x10;
      fVar14 = (pfVar7[1] + *(float *)(iVar8 + 4 + iVar9) + *(float *)(iVar10 + 4 + iVar9)) *
               0.33333334;
      fVar15 = (*pfVar7 + *(float *)(iVar8 + iVar9) + *(float *)(iVar10 + iVar9)) * 0.33333334;
      fVar16 = (pfVar7[2] + *(float *)(iVar8 + iVar9 + 8) + *(float *)(iVar10 + 8 + iVar9)) *
               0.33333334;
      fVar12 = (DAT_007b5bfc[2] * fVar16 + DAT_007b5bfc[1] * fVar14 + *DAT_007b5bfc * fVar15 +
                DAT_007b5bfc[3] + fVar15) * 0.5;
      fVar13 = (DAT_007b5bfc[6] * fVar16 + DAT_007b5bfc[5] * fVar14 + DAT_007b5bfc[4] * fVar15 +
                DAT_007b5bfc[7] + fVar14) * 0.5;
      fVar15 = (DAT_007b5bfc[10] * fVar16 + DAT_007b5bfc[9] * fVar14 + DAT_007b5bfc[8] * fVar15 +
                DAT_007b5bfc[0xb] + fVar16) * 0.5;
      goto LAB_0066c54b;
    }
    pfVar7 = (float *)((uint)uVar3 * 0x10 + *(int *)(DAT_007b8728 + 4));
    fVar15 = pfVar7[2];
    fVar14 = pfVar7[1];
    fVar16 = *pfVar7;
    pfVar7 = DAT_007b5bfc;
  }
  fVar12 = pfVar7[1] * fVar14 + pfVar7[2] * fVar15 + *pfVar7 * fVar16 + pfVar7[3];
  fVar13 = pfVar7[4] * fVar16 + pfVar7[5] * fVar14 + pfVar7[6] * fVar15 + pfVar7[7];
  fVar15 = pfVar7[8] * fVar16 + pfVar7[9] * fVar14 + pfVar7[10] * fVar15 + pfVar7[0xb];
LAB_0066c54b:
  *in_EAX = fVar12;
  in_EAX[1] = fVar13;
  in_EAX[2] = fVar15;
  return;
}

