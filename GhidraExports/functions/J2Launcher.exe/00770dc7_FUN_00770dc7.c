// FUN_00770dc7 at 00770dc7

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00770dc7(uint *param_1,int *param_2)

{
  uint *puVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  puVar1 = param_1;
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar6 = *param_1;
  if ((int)uVar6 < 1) {
LAB_00770e60:
    param_1._0_1_ = 0;
  }
  else {
    bVar2 = (byte)param_1[3];
    if ((param_1[3] & 8) == 0) {
      pcVar3 = (char *)((param_1[2] - 1) + uVar6);
      do {
        if (*pcVar3 != '\0') break;
        uVar6 = uVar6 - 1;
        pcVar3 = pcVar3 + -1;
      } while (0 < (int)uVar6);
      bVar2 = *(byte *)((param_1[2] - 1) + uVar6);
      param_1._0_1_ = 1;
      if ((bVar2 & 1) != 0) goto LAB_00770e60;
      if ((bVar2 & 2) != 0) goto LAB_00770e64;
      param_1._0_1_ = 4;
      if ((bVar2 & 4) != 0) {
        param_1._0_1_ = 2;
        goto LAB_00770e64;
      }
      if ((bVar2 & 8) != 0) {
        param_1._0_1_ = 3;
        goto LAB_00770e64;
      }
      if ((bVar2 & 0x10) != 0) goto LAB_00770e64;
      if ((bVar2 & 0x20) != 0) {
        param_1._0_1_ = 5;
        goto LAB_00770e64;
      }
      if ((bVar2 & 0x40) != 0) {
        param_1._0_1_ = 6;
        goto LAB_00770e64;
      }
      bVar2 = -((bVar2 & 0x80) != 0);
    }
    param_1._0_1_ = bVar2 & 7;
  }
LAB_00770e64:
  if (param_2 != (int *)0x0) {
    pbVar5 = (byte *)*param_2;
    *pbVar5 = (byte)param_1;
    pbVar5 = pbVar5 + 1;
    pbVar7 = (byte *)puVar1[2];
    pbVar8 = pbVar5;
    for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pbVar8 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      pbVar8 = pbVar8 + 4;
    }
    pbVar5 = pbVar5 + uVar6;
    for (uVar4 = uVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pbVar8 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
    }
    if (0 < (int)uVar6) {
      pbVar5[-1] = pbVar5[-1] & -1 << (byte)param_1;
    }
    *param_2 = (int)pbVar5;
  }
  return uVar6 + 1;
}

