// FUN_0053c1b0 at 0053c1b0

int FUN_0053c1b0(int param_1)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int *unaff_ESI;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  iVar2 = param_1;
  uVar6 = 0;
  iVar5 = 0;
  if ((unaff_ESI[2] - unaff_ESI[1]) / 0x90 != 0) {
    local_14 = 0;
    do {
      uStack_4 = (**(code **)(*unaff_ESI + 0x30))(uVar6);
      if ((1 < uStack_4) && (uVar7 = 0, uStack_4 != 0)) {
        iStack_10 = iVar2 * 0x30;
        param_1 = 0;
        do {
          pfVar1 = *(float **)(iStack_10 + 0x20 + unaff_ESI[9]);
          fVar8 = *pfVar1;
          if (pfVar1[1] != fVar8) {
            iVar5 = unaff_ESI[5];
            pfVar1[1] = fVar8;
            fVar9 = *(float *)(iVar5 + 0xc);
            fVar8 = fVar8 - fVar9;
            fVar10 = *(float *)(iVar5 + 0x10) - fVar9;
            if ((fVar9 <= fVar8) && (fVar9 = fVar8, fVar10 < fVar8)) {
              fVar9 = fVar10;
            }
            pfVar1[2] = *(float *)(iVar5 + 0x14) * fVar9;
          }
          piVar3 = (int *)(*(int *)(local_14 + 0x80 + unaff_ESI[1]) + param_1);
          if ((pfVar1[2] < (float)piVar3[4]) || ((float)piVar3[5] + (float)piVar3[4] <= pfVar1[2]))
          {
            *(undefined4 *)(*piVar3 + iVar2 * 4) = 1;
            piVar3 = (int *)(**(code **)(*unaff_ESI + 0x2c))(uVar7,uVar6);
            pcVar4 = *(code **)(*piVar3 + 0x18);
LAB_0053c2b5:
            (*pcVar4)(iVar2);
          }
          else {
            piVar3 = (int *)(**(code **)(*unaff_ESI + 0x2c))(uVar7,uVar6);
            (**(code **)(*piVar3 + 0x4c))(iVar2,&local_14);
            if ((iStack_c != 3) && (iStack_c != 4)) {
              uStack_8 = *(undefined4 *)(*(int *)(local_14 + 0x80 + unaff_ESI[1]) + 0x24 + param_1);
              piVar3 = (int *)(**(code **)(*unaff_ESI + 0x2c))(uVar7,uVar6);
              (**(code **)(*piVar3 + 0x44))(iVar2,iStack_10 != 0);
              piVar3 = (int *)(**(code **)(*unaff_ESI + 0x2c))(uVar7,uVar6);
              pcVar4 = *(code **)(*piVar3 + 0x10);
              goto LAB_0053c2b5;
            }
          }
          param_1 = param_1 + 0x48;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uStack_4);
      }
      local_14 = local_14 + 0x90;
      iVar5 = (unaff_ESI[2] - unaff_ESI[1]) * 0x38e38e39;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((unaff_ESI[2] - unaff_ESI[1]) / 0x90));
  }
  return iVar5;
}

