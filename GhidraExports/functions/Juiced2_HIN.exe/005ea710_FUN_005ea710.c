// FUN_005ea710 at 005ea710

undefined4 * FUN_005ea710(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  short *psVar1;
  char *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int unaff_EBX;
  int iVar8;
  uint *puVar9;
  bool bVar10;
  uint uVar11;
  ushort *puVar12;
  int iStack_45c;
  ushort auStack_44c [2];
  short *psStack_448;
  ushort auStack_444 [2];
  int iStack_440;
  ushort local_43c [2];
  int iStack_438;
  int aiStack_434 [2];
  int aiStack_42c [2];
  int aiStack_424 [4];
  undefined4 auStack_414 [260];
  
  FUN_00607d40(in_EAX);
  *param_1 = CJETFont_Bitmap::vftable;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_0060c250();
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  iVar2 = *param_3;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + 4));
    if (*(LONG *)(iVar2 + 4) == -1) {
      InterlockedDecrement((LONG *)(iVar2 + 4));
      iVar2 = 0;
    }
  }
  param_1[0x18] = iVar2;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if (*(int *)(param_1[0x18] + 8) != 0) {
    piVar6 = *(int **)(param_1[0x18] + 8);
    InterlockedIncrement((LONG *)(*(int *)(piVar6[1] + 4) + 8 + (int)piVar6));
    puVar12 = local_43c;
    iVar2 = (**(code **)(*piVar6 + 4))(0x10000);
    if (iVar2 == 0) {
      FUN_0056f0d0();
      InterlockedExchangeAdd(param_1 + 1,0x40000000);
      return param_1;
    }
    param_1[0x19] = psStack_448;
    FUN_0056f0d0();
    puVar3 = auStack_414;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    iVar2 = (**(code **)(*(int *)*param_4 + 0x14))(auStack_414,0x400);
    if (iVar2 != 0) {
      puVar5 = param_1 + 0xd;
      (**(code **)(*(int *)*param_4 + 0x14))(puVar5,4);
      if (*puVar5 != 0xffffffff) {
        (**(code **)(*(int *)*param_4 + 0x14))(&stack0xfffffb94,4);
        (**(code **)(*(int *)*param_4 + 0x14))(param_1 + 0x13,4);
        puVar3 = (undefined4 *)FUN_00571ed0();
        iVar8 = 0;
        uVar4 = FUN_0056e300(-(uint)((int)((ulonglong)*puVar5 * 0x30 >> 0x20) != 0) |
                             (uint)((ulonglong)*puVar5 * 0x30),0x10,0,0,puVar3);
        param_1[0xe] = uVar4;
        iVar2 = (**(code **)(*(int *)*param_4 + 0x14))(uVar4,param_1[0xd] * 0x30);
        if (iVar2 != 0) {
          param_1[0x12] = (int)puVar12 * 0x30 + param_1[0xe];
          param_1[0x14] = 0xfffffc00;
          param_1[0x15] = 0xfffffc00;
          uVar11 = 0;
          if (param_1[0xd] != 0) {
            do {
              auStack_444[0] = *(ushort *)(param_1[0xe] + iVar8);
              iStack_440 = param_1[0xe] + iVar8;
              piVar6 = param_1 + 0xf;
              FUN_005eb730(piVar6,aiStack_42c,auStack_444);
              psVar1 = (short *)(param_1[0xe] + iVar8);
              iVar2 = -*(int *)(psVar1 + 8);
              if (-param_1[0x14] != *(int *)(psVar1 + 8) && (int)param_1[0x14] <= iVar2) {
                param_1[0x14] = iVar2;
              }
              if ((int)param_1[0x15] < *(int *)(psVar1 + 8) + *(int *)(psVar1 + 4)) {
                param_1[0x15] = *(int *)(psVar1 + 8) + *(int *)(psVar1 + 4);
              }
              if (*psVar1 == 0x152) {
                auStack_44c[0] = 0x8c;
                psStack_448 = psVar1;
                FUN_005eb730(piVar6,aiStack_434,auStack_44c);
              }
              if (*(short *)(param_1[0xe] + iVar8) == 0x153) {
                local_43c[0] = 0x9c;
                iStack_438 = param_1[0xe] + iVar8;
                FUN_005eb730(piVar6,aiStack_424,local_43c);
              }
              uVar11 = uVar11 + 1;
              iVar8 = iVar8 + 0x30;
            } while (uVar11 < (uint)param_1[0xd]);
          }
          (**(code **)(*(int *)*param_4 + 0x14))(param_1 + 0x16,4);
          uVar11 = param_1[0x16];
          puVar3 = (undefined4 *)FUN_00571ed0();
          uVar7 = -(uint)((int)((ulonglong)uVar11 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar11 * 4)
          ;
          puVar5 = (uint *)FUN_0056e300(-(uint)(0xfffffffb < uVar7) | uVar7 + 4,0x10,0,0,puVar3);
          if (puVar5 == (uint *)0x0) {
            puVar5 = (uint *)0x0;
          }
          else {
            *puVar5 = uVar11;
            puVar5 = puVar5 + 1;
            puVar9 = puVar5;
            if (-1 < (int)(uVar11 - 1)) {
              for (; uVar11 != 0; uVar11 = uVar11 - 1) {
                *puVar9 = 0;
                puVar9 = puVar9 + 1;
              }
            }
          }
          param_1[0x17] = puVar5;
          uVar11 = 0;
          if (param_1[0x16] != 0) {
            do {
              FUN_0056e550();
              FUN_0056e7d0();
              if (puVar12 == (ushort *)0x0) {
                FUN_0056e9a0(0x430);
                iVar2 = iStack_45c + 8;
                *(undefined4 *)(unaff_EBX + 0x100030) = 1;
              }
              else {
                iVar2 = iStack_45c + 0x80020;
              }
              iStack_45c = iStack_45c + 0x430;
              if ((undefined4 *)(iVar2 + unaff_EBX) != (undefined4 *)0x0) {
                FUN_005ea300((undefined4 *)(iVar2 + unaff_EBX),param_4,param_1 + 0x18,
                             param_1[0x17] + uVar11 * 4,aiStack_424,param_1);
              }
              FUN_0056e870();
              uVar11 = uVar11 + 1;
            } while (uVar11 < (uint)param_1[0x16]);
          }
          uVar11 = (uint)(*(int *)(param_1[0x18] + 0x654) == 0x10000);
          bVar10 = DAT_007a0b9c != 0;
          if (bVar10) {
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar3 = FUN_0057c460();
          if (bVar10) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          iVar2 = FUN_0056e300(0x24,0x10,0,0,puVar3);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            FUN_0060e9c0();
            bVar10 = DAT_007a0c08 != 0;
            *(undefined4 *)(iVar2 + 4) = 0;
            if (bVar10) {
              uVar11 = 1;
            }
            *(uint *)(iVar2 + 0x14) = uVar11;
            *(undefined4 *)(iVar2 + 0x18) = 0;
            *(undefined4 *)(iVar2 + 0x10) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 1;
            *(undefined4 *)(iVar2 + 0x1c) = 0;
            *(undefined4 *)(iVar2 + 8) = 0x20;
            *(undefined4 *)(iVar2 + 0xc) = 0x10;
            FUN_006109c0();
            *(int *)(iVar2 + 4) = DAT_007a0e1c;
            DAT_007a0e1c = iVar2;
          }
          param_1[0x1a] = iVar2;
          piVar6 = FUN_0060cfd0((int *)&stack0xfffffb90);
          iVar2 = *piVar6;
          if (iVar2 != param_1[0x1b]) {
            if (iVar2 != 0) {
              InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
            }
            iVar2 = param_1[0x1b];
            param_1[0x1b] = *piVar6;
            if (iVar2 != 0) {
              FUN_0056cd30();
            }
          }
          FUN_0059f710();
          InterlockedIncrement(param_1 + 1);
          return param_1;
        }
      }
    }
    InterlockedExchangeAdd(param_1 + 1,0x40000000);
    return param_1;
  }
  InterlockedExchangeAdd(param_1 + 1,0x40000000);
  return param_1;
}

