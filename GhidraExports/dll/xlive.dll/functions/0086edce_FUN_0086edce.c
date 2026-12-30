// FUN_0086edce at 0086edce

int FUN_0086edce(int param_1,int param_2,uint param_3,ushort *param_4,undefined4 *param_5)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  byte bVar29;
  int *piVar30;
  int iVar31;
  ushort *puVar32;
  int iVar33;
  undefined4 *puVar34;
  undefined8 uVar35;
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_2 == 3) {
    param_3 = 1;
  }
  iVar22 = FUN_0086f3c8(param_2,&local_28,&local_c,&local_1c,&local_24,&local_10,&local_18,&local_20
                       );
  iVar31 = 0;
  if (iVar22 == 0) {
    *(ushort **)(param_1 + 0x148) = param_4;
    *(undefined4 *)(param_1 + 0x144) = 0;
    iVar22 = param_3;
    iVar23 = param_2;
    iVar33 = local_c;
    if (0 < local_c) {
      do {
        if (*(int *)(param_1 + 0x144) == 0) {
          *(int *)(param_1 + 0x140) = (int)**(short **)(param_1 + 0x148);
          *(short **)(param_1 + 0x148) = *(short **)(param_1 + 0x148) + 1;
          *(undefined4 *)(param_1 + 0x144) = 0x10;
        }
        *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
        iVar33 = iVar33 + -1;
        *(uint *)(param_1 + 0x13c) =
             *(int *)(param_1 + 0x140) >> ((byte)*(undefined4 *)(param_1 + 0x144) & 0x1f) & 1;
      } while (0 < iVar33);
      uVar35 = FUN_0086ea6d(&param_2);
      iVar23 = (int)((ulonglong)uVar35 >> 0x20);
      if ((int)uVar35 != 0) {
        return (int)uVar35;
      }
      iVar22 = param_2;
      if (((iVar23 == 1) || (iVar23 == 2)) && (param_3 != param_2)) {
        return 7;
      }
    }
    iVar22 = FUN_0086f472(iVar23,iVar22,&local_8,local_2c,&local_14);
    if (iVar22 == 0) {
      iVar23 = DAT_00abec80 * local_8;
      *(int *)(param_1 + 0x138) = (local_14 - local_c) - local_10;
      FUN_0086df82(param_1,local_8,param_1 + 0x100,param_1,local_18);
      iVar22 = local_1c;
      if (0 < local_1c) {
        do {
          if (*(int *)(param_1 + 0x144) == 0) {
            *(int *)(param_1 + 0x140) = (int)**(short **)(param_1 + 0x148);
            *(short **)(param_1 + 0x148) = *(short **)(param_1 + 0x148) + 1;
            *(undefined4 *)(param_1 + 0x144) = 0x10;
          }
          *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
          uVar24 = *(int *)(param_1 + 0x140) >> ((byte)*(undefined4 *)(param_1 + 0x144) & 0x1f) & 1;
          iVar22 = iVar22 + -1;
          *(uint *)(param_1 + 0x13c) = uVar24;
          iVar31 = uVar24 + iVar31 * 2;
        } while (iVar22 != 0);
      }
      *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) - local_1c;
      iVar22 = param_1 + 0x40;
      FUN_0086fa72(local_8,*(undefined4 *)(param_1 + 0x138),param_1,iVar22,param_1 + 0x80);
      if (0 < iVar31) {
        piVar30 = (int *)(param_1 + 0x80);
        iVar33 = iVar31;
        do {
          piVar1 = (int *)(iVar22 + *piVar30 * 4);
          *piVar1 = *piVar1 + 1;
          iVar33 = iVar33 + -1;
          piVar30 = piVar30 + 1;
        } while (0 < iVar33);
      }
      FUN_0086e28d(param_1,local_8,param_1 + 0x100,iVar22,param_5,local_20);
      iVar22 = *(int *)(param_1 + 0x138);
      uVar24 = 0;
      param_3 = 0;
      if (iVar22 < 1) {
        if ((iVar31 < local_24 + -1) && (iVar22 < 0)) {
          param_3 = 2;
          uVar24 = 2;
        }
      }
      else {
        iVar31 = 0;
        if (0 < iVar22) {
          do {
            if (*(int *)(param_1 + 0x144) == 0) {
              *(int *)(param_1 + 0x140) = (int)**(short **)(param_1 + 0x148);
              *(short **)(param_1 + 0x148) = *(short **)(param_1 + 0x148) + 1;
              *(undefined4 *)(param_1 + 0x144) = 0x10;
            }
            *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
            uVar25 = *(int *)(param_1 + 0x140) >> ((byte)*(undefined4 *)(param_1 + 0x144) & 0x1f) &
                     1;
            *(uint *)(param_1 + 0x13c) = uVar25;
            if (uVar25 == 0) {
              param_3 = 1;
              uVar24 = 1;
            }
            iVar31 = iVar31 + 1;
          } while (iVar31 < *(int *)(param_1 + 0x138));
        }
      }
      if (0 < local_8) {
        piVar30 = (int *)(param_1 + 8);
        iVar31 = (local_8 - 1U) / 7 + 1;
        do {
          if ((0x21 < piVar30[-2]) || (piVar30[-2] < -0x1f)) {
            uVar24 = uVar24 | 4;
          }
          if ((0x21 < piVar30[-1]) || (piVar30[-1] < -0x1f)) {
            uVar24 = uVar24 | 4;
          }
          if ((0x21 < *piVar30) || (*piVar30 < -0x1f)) {
            uVar24 = uVar24 | 4;
          }
          if ((0x21 < piVar30[1]) || (piVar30[1] < -0x1f)) {
            uVar24 = uVar24 | 4;
          }
          if ((0x21 < piVar30[2]) || (piVar30[2] < -0x1f)) {
            uVar24 = uVar24 | 4;
          }
          if ((0x21 < piVar30[3]) || (piVar30[3] < -0x1f)) {
            uVar24 = uVar24 | 4;
          }
          if ((0x21 < piVar30[4]) || (piVar30[4] < -0x1f)) {
            uVar24 = uVar24 | 4;
          }
          piVar30 = piVar30 + 7;
          iVar31 = iVar31 + -1;
          param_3 = uVar24;
        } while (iVar31 != 0);
      }
      if (0 < local_10) {
        local_14 = local_14 >> 4;
        uVar21 = (short)(1 << ((byte)local_10 & 0x1f)) - 1;
        *(ushort **)(param_1 + 0x148) = param_4 + local_14 + -1;
        puVar32 = (ushort *)(int)(short)(param_4[local_14 + -1] & uVar21);
        *(ushort **)(param_1 + 0x148) = param_4;
        if (local_14 == 0x14) {
          uVar2 = *param_4;
          *(ushort **)(param_1 + 0x148) = param_4 + 1;
          uVar3 = param_4[1];
          *(ushort **)(param_1 + 0x148) = param_4 + 2;
          uVar4 = param_4[2];
          *(ushort **)(param_1 + 0x148) = param_4 + 3;
          uVar5 = param_4[3];
          *(ushort **)(param_1 + 0x148) = param_4 + 4;
          uVar6 = param_4[4];
          *(ushort **)(param_1 + 0x148) = param_4 + 5;
          uVar7 = param_4[5];
          *(ushort **)(param_1 + 0x148) = param_4 + 6;
          uVar8 = param_4[6];
          *(ushort **)(param_1 + 0x148) = param_4 + 7;
          uVar9 = param_4[7];
          *(ushort **)(param_1 + 0x148) = param_4 + 8;
          uVar10 = param_4[8];
          *(ushort **)(param_1 + 0x148) = param_4 + 9;
          uVar11 = param_4[9];
          *(ushort **)(param_1 + 0x148) = param_4 + 10;
          uVar12 = param_4[10];
          *(ushort **)(param_1 + 0x148) = param_4 + 0xb;
          uVar13 = param_4[0xb];
          *(ushort **)(param_1 + 0x148) = param_4 + 0xc;
          uVar14 = param_4[0xc];
          *(ushort **)(param_1 + 0x148) = param_4 + 0xd;
          uVar15 = param_4[0xd];
          *(ushort **)(param_1 + 0x148) = param_4 + 0xe;
          uVar16 = param_4[0xe];
          *(ushort **)(param_1 + 0x148) = param_4 + 0xf;
          uVar17 = param_4[0xf];
          *(ushort **)(param_1 + 0x148) = param_4 + 0x10;
          uVar18 = param_4[0x10];
          *(ushort **)(param_1 + 0x148) = param_4 + 0x11;
          uVar19 = param_4[0x11];
          *(ushort **)(param_1 + 0x148) = param_4 + 0x12;
          uVar20 = param_4[0x12];
          *(ushort **)(param_1 + 0x148) = param_4 + 0x13;
          uVar24 = (uint)uVar2 ^ (uint)uVar3 * 2 ^ (uint)uVar4 * 4 ^ (uint)uVar5 * 8 ^
                   (uint)uVar6 << 4 ^ (uint)uVar7 << 5 ^ (uint)uVar8 << 6 ^ (uint)uVar9 << 7 ^
                   (uint)uVar10 << 8 ^ (uint)uVar11 << 9 ^ (uint)uVar12 << 10 ^ (uint)uVar13 << 0xb
                   ^ (uint)uVar14 << 0xc ^ (uint)uVar15 << 0xd ^ (uint)uVar16 << 0xe ^ (uint)uVar17
                   ^ (uint)uVar18 * 2 ^ (uint)uVar19 * 4 ^ (uint)uVar20 * 8;
          uVar2 = param_4[0x13];
          *(ushort **)(param_1 + 0x148) = param_4 + 0x14;
          uVar25 = (~(int)(short)uVar21 & (uint)uVar2) << 4;
        }
        else {
          uVar24 = 0;
          iVar22 = 0;
          iVar31 = local_14 + -1;
          if (0 < local_14 + -1) {
            do {
              param_2 = iVar31;
              uVar2 = **(ushort **)(param_1 + 0x148);
              bVar29 = (byte)iVar22;
              iVar22 = iVar22 + 1;
              *(ushort **)(param_1 + 0x148) = *(ushort **)(param_1 + 0x148) + 1;
              uVar24 = uVar24 ^ (uint)uVar2 << (bVar29 & 0x1f);
              if (iVar22 == 0xf) {
                iVar22 = 0;
              }
              iVar31 = param_2 + -1;
            } while (param_2 + -1 != 0);
            param_2 = 0;
          }
          uVar2 = **(ushort **)(param_1 + 0x148);
          *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + 2;
          uVar25 = (~(int)(short)uVar21 & (uint)uVar2) << ((byte)iVar22 & 0x1f);
        }
        uVar24 = (int)(uVar24 ^ uVar25) >> 0xf ^ (uVar24 ^ uVar25) & 0x7fff;
        uVar25 = DAT_00a67920 & uVar24 ^ (int)(DAT_00a67920 & uVar24) >> 8;
        uVar25 = uVar25 ^ (int)uVar25 >> 4;
        uVar25 = uVar25 ^ (int)uVar25 >> 2;
        uVar26 = DAT_00a67924 & uVar24 ^ (int)(DAT_00a67924 & uVar24) >> 8;
        uVar26 = uVar26 ^ (int)uVar26 >> 4;
        uVar26 = uVar26 ^ (int)uVar26 >> 2;
        uVar27 = DAT_00a67928 & uVar24 ^ (int)(DAT_00a67928 & uVar24) >> 8;
        uVar27 = uVar27 ^ (int)uVar27 >> 4;
        uVar27 = uVar27 ^ (int)uVar27 >> 2;
        uVar28 = DAT_00a6792c & uVar24 ^ (int)(DAT_00a6792c & uVar24) >> 8;
        uVar28 = uVar28 ^ (int)uVar28 >> 4;
        uVar28 = uVar28 ^ (int)uVar28 >> 2;
        uVar24 = param_3;
        param_4 = puVar32;
        if ((ushort *)
            ((((int)uVar28 >> 1 ^ uVar28) & 1) +
            ((((int)uVar27 >> 1 ^ uVar27) & 1) +
            ((((int)uVar26 >> 1 ^ uVar26) & 1) + (((int)uVar25 >> 1 ^ uVar25) & 1) * 2) * 2) * 2) !=
            puVar32) {
          uVar24 = param_3 | 8;
          param_3 = uVar24;
        }
      }
      if ((uVar24 != 0) && (iVar31 = iVar23, puVar34 = param_5, 0 < iVar23)) {
        for (; iVar31 != 0; iVar31 = iVar31 + -1) {
          *puVar34 = 0;
          puVar34 = puVar34 + 1;
        }
      }
      memset(param_5 + iVar23,0,(local_28 - iVar23) * 4);
      iVar22 = 0;
    }
  }
  return iVar22;
}

