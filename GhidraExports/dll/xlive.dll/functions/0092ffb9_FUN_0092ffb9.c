// FUN_0092ffb9 at 0092ffb9

int FUN_0092ffb9(int *param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,int *param_6
                )

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  int *piVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  short sVar12;
  short sVar13;
  short local_c;
  short local_8;
  
  piVar7 = param_1;
  sVar12 = 0;
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar10 = -0x7ffffffa;
  }
  else {
    iVar10 = FUN_0092f992(param_2);
    if (iVar10 == 0) {
      puVar6 = (undefined1 *)param_1[0x11];
      if ((puVar6 == (undefined1 *)0x0) || (CONCAT11(*puVar6,puVar6[1]) == 0)) {
        local_c = 0;
        param_1._0_2_ = 0;
        local_8 = 0;
      }
      else {
        iVar10 = param_1[0x11];
        sVar12 = CONCAT11(*(undefined1 *)(iVar10 + 2),*(undefined1 *)(iVar10 + 3));
        uVar2 = *(undefined1 *)(iVar10 + 5);
        uVar3 = *(undefined1 *)(iVar10 + 4);
        uVar4 = *(undefined1 *)(iVar10 + 7);
        uVar5 = *(undefined1 *)(iVar10 + 6);
        sVar13 = CONCAT11(*(undefined1 *)(iVar10 + 8),*(undefined1 *)(iVar10 + 9));
        sVar8 = 0;
        if ((*(byte *)(*param_1 + 0x2ac) & 2) == 0) {
          uVar11 = FUN_00932636(*param_1 + 0x130,param_2);
          sVar8 = FUN_0093278c(*param_1 + 0x130,uVar11);
          sVar8 = sVar8 - sVar12;
        }
        pbVar1 = (byte *)(param_1 + 3);
        param_1._0_2_ = CONCAT11(uVar5,uVar4);
        if ((*pbVar1 & 1) != 0) {
          sVar12 = FUN_0055efa6();
          param_1._0_2_ = FUN_0055efa6();
        }
        if ((*(byte *)(piVar7 + 3) & 2) != 0) {
          ceil((double)((float)piVar7[5] + (float)piVar7[5]));
          sVar9 = FUN_0055efa6();
          param_1._0_2_ = (short)param_1 + sVar9;
          ceil((double)((float)piVar7[6] + (float)piVar7[6]));
          sVar9 = FUN_0055efa6();
          sVar13 = sVar13 + sVar9;
        }
        iVar10 = (int)*(short *)(*piVar7 + 0x294);
        floor((double)(((float)((int)sVar12 + (int)sVar8) * (float)piVar7[2]) / (float)iVar10));
        sVar12 = FUN_0055efa6();
        floor((double)(((float)(int)CONCAT11(uVar3,uVar2) * (float)piVar7[2]) / (float)iVar10));
        local_c = FUN_0055efa6();
        ceil((double)(((float)((int)(short)param_1 + (int)sVar8) * (float)piVar7[2]) / (float)iVar10
                     + 1.0));
        param_1._0_2_ = FUN_0055efa6();
        ceil((double)(((float)(int)sVar13 * (float)piVar7[2]) /
                      (float)(int)*(short *)(*piVar7 + 0x294) + 1.0));
        local_8 = FUN_0055efa6();
      }
      if (param_3 != (int *)0x0) {
        *param_3 = (int)sVar12;
      }
      if (param_4 != (int *)0x0) {
        *param_4 = (int)local_c;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = (int)(short)param_1;
      }
      if (param_6 != (int *)0x0) {
        *param_6 = (int)local_8;
      }
      iVar10 = 0;
    }
  }
  return iVar10;
}

