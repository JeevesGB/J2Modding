// FUN_00679c30 at 00679c30

int FUN_00679c30(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *extraout_ECX;
  char *pcVar8;
  void *this;
  undefined4 extraout_ECX_00;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  int local_18;
  int local_14;
  
  iVar10 = 0;
  bVar12 = DAT_007a0b9c != 0;
  if (bVar12) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar2 = FUN_0057c460();
  if (bVar12) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  iVar3 = FUN_0056e300(0xd8,0x10,0,0,puVar2);
  if (iVar3 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_00678cd0((char *)(param_1 + 0x58));
  }
  iVar3 = *param_2;
  if (0 < (int)(param_2[1] - iVar3 & 0xfffffff8U)) {
    puVar2 = (undefined4 *)(param_1 + 8);
    do {
      iVar3 = FUN_00691b60(puVar2,(undefined4 *)(param_1 + 8),*(byte **)(iVar3 + iVar10 * 8));
      if (iVar3 < 0) {
        FUN_004320d2();
      }
      else {
        FUN_004320d2();
        iVar3 = FUN_00679b80(*(int *)(param_1 + 0x28),*(byte **)(*param_2 + iVar10 * 8));
        if (iVar3 != 0) {
          puVar2 = (undefined4 *)(local_18 + 8);
          do {
            FUN_00691ac0(puVar2,(undefined4 *)(local_18 + 8));
            iVar3 = *(int *)(iVar3 + 0x30);
            puVar2 = extraout_ECX;
          } while (iVar3 != 0);
        }
      }
      iVar3 = *param_2;
      iVar10 = iVar10 + 1;
      puVar2 = (undefined4 *)(param_2[1] - iVar3 >> 3);
    } while (iVar10 < (int)puVar2);
  }
  piVar11 = (int *)(local_18 + 8);
  iVar10 = 0;
  if (0 < (int)(*(int *)(local_18 + 0xc) - *(int *)(local_18 + 8) & 0xfffffff8U)) {
    do {
      bVar12 = DAT_007a0b9c != 0;
      if (bVar12) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar2 = FUN_0057c460();
      if (bVar12) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      puVar4 = (undefined8 *)FUN_0056e300(0x80,0x10,0,0,puVar2);
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        *(undefined4 *)(puVar4 + 6) = 0;
        *(undefined4 *)((int)puVar4 + 0x34) = 0;
        *(undefined4 *)(puVar4 + 7) = 0;
        _memset((undefined4 *)((int)puVar4 + 0x3c),0,0x40);
        *(undefined4 *)puVar4 = 0x3f800000;
        *(undefined4 *)((int)puVar4 + 4) = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)((int)puVar4 + 0xc) = 0;
        *(undefined4 *)(puVar4 + 2) = 0;
        *(undefined4 *)((int)puVar4 + 0x14) = 0x3f800000;
        *(undefined4 *)(puVar4 + 3) = 0;
        *(undefined4 *)((int)puVar4 + 0x1c) = 0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *(undefined4 *)((int)puVar4 + 0x24) = 0;
        *(undefined4 *)(puVar4 + 5) = 0x3f800000;
        *(undefined4 *)((int)puVar4 + 0x2c) = 0;
      }
      pcVar9 = *(char **)(*piVar11 + iVar10 * 8);
      pcVar8 = (char *)((int)puVar4 + 0x3c);
      cVar1 = *pcVar9;
      while (cVar1 != '\0') {
        pcVar9 = pcVar9 + 1;
        *pcVar8 = cVar1;
        pcVar8 = pcVar8 + 1;
        cVar1 = *pcVar9;
      }
      *pcVar8 = '\0';
      puVar5 = (undefined8 *)
               FUN_00679b80(*(int *)(param_1 + 0x28),*(byte **)(*piVar11 + iVar10 * 8));
      *puVar4 = *puVar5;
      puVar4[1] = puVar5[1];
      puVar4[2] = puVar5[2];
      puVar4[3] = puVar5[3];
      puVar4[4] = puVar5[4];
      puVar4[5] = puVar5[5];
      FUN_00679400(this,(int)puVar4);
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(local_18 + 0xc) - *piVar11 >> 3);
  }
  iVar10 = 0;
  local_14 = 0;
  if (0 < (int)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) & 0xfffffff8U)) {
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0x18) + local_14 * 4);
      if ((iVar10 != 0) && (iVar3 = *(int *)(iVar10 + 0x34), iVar3 != 0)) {
        do {
          iVar6 = FUN_00691b60(iVar10 + 0x3c,piVar11,(byte *)(iVar10 + 0x3c));
          iVar7 = FUN_00691b60(extraout_ECX_00,piVar11,(byte *)(iVar3 + 0x3c));
          if ((-1 < iVar6) && (-1 < iVar7)) {
            iVar7 = *(int *)(*(int *)(local_18 + 0x18) + iVar7 * 4);
            iVar6 = *(int *)(*(int *)(local_18 + 0x18) + iVar6 * 4);
            *(int *)(iVar7 + 0x30) = iVar6;
            if (*(int *)(iVar6 + 0x34) == 0) {
              *(int *)(iVar6 + 0x34) = iVar7;
            }
            else {
              *(undefined4 *)(iVar7 + 0x38) = *(undefined4 *)(*(int *)(iVar6 + 0x34) + 0x38);
              *(int *)(*(int *)(iVar6 + 0x34) + 0x38) = iVar7;
            }
          }
          iVar3 = *(int *)(iVar3 + 0x38);
        } while (iVar3 != 0);
      }
      iVar10 = local_14 + 1;
      local_14 = iVar10;
    } while (iVar10 < *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 3);
  }
  iVar10 = FUN_00691b60(iVar10,piVar11,(byte *)(*(int *)(param_1 + 0x28) + 0x3c));
  *(undefined4 *)(local_18 + 0x28) = *(undefined4 *)(*(int *)(local_18 + 0x18) + iVar10 * 4);
  FUN_004320d2();
  *(undefined4 *)(local_18 + 0x30) = *(undefined4 *)(local_18 + 0x2c);
  for (iVar10 = *(int *)(local_18 + 0x28); iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x38)) {
    FUN_00678fc0(iVar10,(int *)(local_18 + 0x2c));
    if (*(void **)(iVar10 + 0x34) != (void *)0x0) {
      FUN_00679bf0(*(void **)(iVar10 + 0x34),FUN_00678fc0,(int *)(local_18 + 0x2c));
    }
  }
  return local_18;
}

