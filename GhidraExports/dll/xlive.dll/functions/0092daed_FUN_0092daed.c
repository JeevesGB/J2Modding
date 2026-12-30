// FUN_0092daed at 0092daed

int * FUN_0092daed(int *param_1,byte *param_2,byte *param_3)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int local_14 [4];
  
  pbVar11 = param_2;
  if (*(byte *)(param_1 + 2) != 3) {
    iVar13 = *param_1;
    bVar2 = false;
    if ((*(byte *)(param_1 + 2) & 2) == 0) {
      local_14[0] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[3];
      uVar7 = 1;
    }
    else {
      uVar7 = (uint)*(byte *)((int)param_1 + 9);
      local_14[0] = uVar7 - *param_3;
      local_14[1] = uVar7 - param_3[1];
      local_14[2] = uVar7 - param_3[2];
      uVar7 = 3;
    }
    uVar12 = 0;
    if ((*(byte *)(param_1 + 2) & 4) != 0) {
      local_14[uVar7] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[4];
      uVar7 = uVar7 + 1;
    }
    iVar10 = 0;
    if (uVar7 != 0) {
      do {
        if (local_14[iVar10] < 1) {
          local_14[iVar10] = 0;
        }
        else {
          bVar2 = true;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)uVar7);
      if (bVar2) {
        cVar1 = *(char *)((int)param_1 + 9);
        if (cVar1 == '\x02') {
          for (iVar13 = param_1[1]; param_1 = (int *)0x0, iVar13 != 0; iVar13 = iVar13 + -1) {
            *param_2 = *param_2 >> 1 & 0x55;
            param_2 = param_2 + 1;
          }
        }
        else if (cVar1 == '\x04') {
          piVar8 = param_1 + 1;
          bVar6 = (byte)local_14[0];
          param_1 = (int *)(0xf >> (bVar6 & 0x1f));
          bVar3 = (byte)param_1;
          for (iVar13 = *piVar8; iVar13 != 0; iVar13 = iVar13 + -1) {
            bVar4 = *param_2 >> (bVar6 & 0x1f) & ((byte)(0xf0 >> (bVar6 & 0x1f)) & 0xf0 | bVar3);
            param_1 = (int *)CONCAT31((int3)((uint)param_1 >> 8),bVar4);
            *param_2 = bVar4;
            param_2 = param_2 + 1;
          }
        }
        else if (cVar1 == '\b') {
          uVar9 = iVar13 * uVar7;
          if (uVar9 != 0) {
            do {
              param_1 = (int *)(uVar12 / uVar7);
              *param_2 = *param_2 >> (*(byte *)(local_14 + uVar12 % uVar7) & 0x1f);
              param_2 = param_2 + 1;
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar9);
          }
        }
        else if (cVar1 == '\x10') {
          piVar8 = (int *)(iVar13 * uVar7);
          param_2 = (byte *)0x0;
          if (piVar8 != (int *)0x0) {
            do {
              uVar5 = (ushort)((ushort)*pbVar11 * 0x100 + (ushort)pbVar11[1]) >>
                      ((byte)(short)local_14[(uint)param_2 % uVar7] & 0x1f);
              *pbVar11 = (byte)(uVar5 >> 8);
              pbVar11[1] = (byte)uVar5;
              pbVar11 = pbVar11 + 2;
              param_1 = (int *)((int)param_2 + 1);
              param_2 = (byte *)param_1;
            } while (param_1 < piVar8);
          }
        }
      }
    }
  }
  return param_1;
}

