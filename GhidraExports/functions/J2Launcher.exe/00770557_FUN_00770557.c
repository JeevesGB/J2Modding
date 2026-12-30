// FUN_00770557 at 00770557

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint * FUN_00770557(uint *param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_c;
  
  puVar3 = param_1;
  local_c = 0;
  uVar2 = 0;
  if ((param_1 == (uint *)0x0) || (pbVar7 = (byte *)param_1[2], pbVar7 == (byte *)0x0)) {
    param_1 = (uint *)0x0;
  }
  else {
    uVar4 = param_1[1];
    uVar5 = *param_1;
    if (uVar5 == 0) {
      param_1 = (uint *)0x1;
    }
    else {
      bVar1 = *pbVar7;
      if ((uVar4 & 0x100) == 0) {
        if (0x7f < bVar1) {
          local_c = 1;
          uVar2 = 0;
        }
      }
      else if (bVar1 < 0x81) {
        if ((bVar1 == 0x80) && (iVar6 = 1, 1 < (int)uVar5)) {
          do {
            if (pbVar7[iVar6] != 0) goto LAB_007705e3;
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)uVar5);
        }
      }
      else {
LAB_007705e3:
        local_c = 1;
        uVar2 = 0xff;
      }
      param_1 = (uint *)(uVar5 + local_c);
    }
    if (param_2 != (int *)0x0) {
      puVar10 = (undefined4 *)*param_2;
      if (local_c != 0) {
        *(undefined1 *)puVar10 = uVar2;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      uVar5 = *puVar3;
      if (uVar5 == 0) {
        *(undefined1 *)puVar10 = 0;
      }
      else if ((uVar4 & 0x100) == 0) {
        puVar8 = (undefined4 *)puVar3[2];
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
      }
      else {
        pbVar9 = (byte *)((int)puVar10 + (uVar5 - 1));
        for (pbVar7 = (byte *)((puVar3[2] - 1) + uVar5); *pbVar7 == 0; pbVar7 = pbVar7 + -1) {
          *pbVar9 = 0;
          pbVar9 = pbVar9 + -1;
          uVar5 = uVar5 - 1;
        }
        *pbVar9 = ~*pbVar7 + 1;
        iVar6 = uVar5 - 1;
        if (0 < iVar6) {
          do {
            pbVar9 = pbVar9 + -1;
            pbVar7 = pbVar7 + -1;
            *pbVar9 = ~*pbVar7;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      *param_2 = *param_2 + (int)param_1;
    }
  }
  return param_1;
}

