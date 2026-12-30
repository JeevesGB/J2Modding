// FUN_004f9607 at 004f9607

void FUN_004f9607(int param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 local_18;
  
  iVar6 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar11 = *(int *)(iVar6 + 0x5c);
    iVar9 = (int)(*(float *)(iVar6 + 0x44) * *(float *)(param_1 + 0x34));
    if (iVar11 != *(int *)(iVar6 + 0x60)) {
      do {
        if ((*(int *)(iVar11 + 0x24) == 0) && (*(short *)(iVar11 + 0x20) <= iVar9)) {
          uVar14 = 0;
          iVar13 = 0;
          FUN_00408cd6();
          FUN_005520a0(iVar13,uVar14);
          *(undefined4 *)(iVar11 + 0x24) = 1;
        }
        iVar11 = iVar11 + 0x28;
      } while (iVar11 != *(int *)(iVar6 + 0x60));
    }
    piVar10 = (int *)(*(int *)(param_1 + 0x2c) + 0x50);
    iVar6 = *piVar10;
    iVar11 = *(int *)(iVar6 + 8);
    if (iVar11 != iVar6) {
      do {
        for (pbVar12 = *(byte **)(iVar11 + 0x20); pbVar12 != *(byte **)(iVar11 + 0x24);
            pbVar12 = pbVar12 + 0x10) {
          piVar7 = *(int **)(pbVar12 + 0xc);
          if (piVar7 != (int *)0x0) {
            for (pbVar8 = *(byte **)(iVar11 + 0x20);
                (pbVar8 != *(byte **)(iVar11 + 0x24) &&
                (((*(int **)(pbVar8 + 0xc) != piVar7 || (iVar9 < (int)(uint)*pbVar8)) ||
                 ((int)(uint)pbVar8[1] < iVar9)))); pbVar8 = pbVar8 + 0x10) {
            }
            if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(DAT_007a08e8 + 0x48) != 0)) {
              FUN_0040182e();
            }
            FUN_0047f22c((int)(piVar7 + 0x17));
            if (((int)(uint)*pbVar12 <= iVar9) && (iVar9 <= (int)(uint)pbVar12[1])) {
              sVar2 = *(short *)(pbVar12 + 2);
              sVar3 = *(short *)(pbVar12 + 4);
              sVar4 = *(short *)(pbVar12 + 6);
              sVar5 = *(short *)(pbVar12 + 8);
              bVar1 = pbVar12[10];
              FUN_0047ef5a((int)(piVar7 + 0x32));
              FUN_0047ef5a((int)(piVar7 + 0x36));
              (**(code **)(*piVar7 + 0x10))
                        ((float)(int)sVar2 * 0.0015625 - (float)(int)sVar4 * 0.0015625 * 0.5,
                         (float)(int)sVar3 * 0.0020833334 - (float)(int)sVar5 * 0.0020833334 * 0.5);
              if (piVar7[5] == 2) {
                local_18 = CONCAT13((char)(int)((float)bVar1 * 0.003921569 * 255.0),
                                    (int3)piVar7[0x73]);
                FUN_0043346a(local_18);
              }
              else {
                FUN_00418ad5((int)piVar7);
              }
            }
          }
        }
        iVar11 = FUN_0040ce35();
      } while (iVar11 != *piVar10);
    }
  }
  return;
}

