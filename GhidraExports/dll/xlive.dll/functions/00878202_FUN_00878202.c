// FUN_00878202 at 00878202

int __thiscall FUN_00878202(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  
  piVar1 = *(int **)(param_2 + 0x10);
  FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
  param_2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
  if (-1 < param_2) {
    iVar4 = piVar1[1];
    if (-1 < iVar4) {
      piVar1 = *(int **)(*piVar1 + 0x154);
      uVar7 = piVar1[2];
      if (2 < uVar7) {
        iVar2 = *piVar1;
        iVar4 = uVar7 + 2;
        FUN_00875ebc(iVar4);
        psVar3 = (short *)FUN_00875ff0(iVar4);
        if (psVar3 == (short *)0x0) {
          uVar9 = 0x17;
          FUN_00875ebc(0x17);
          uVar9 = FUN_00876499(uVar9);
          iVar4 = FUN_00883e75(*(undefined4 *)(param_1 + 8),uVar9);
          if (-1 < iVar4) {
            param_2 = -0x7ff8fff2;
          }
        }
        else {
          uVar7 = uVar7 >> 1;
          uVar5 = 0;
          if (uVar7 != 0) {
            psVar6 = psVar3;
            uVar8 = uVar7;
            do {
              *psVar6 = *(short *)((iVar2 - (int)psVar3) + (int)psVar6);
              psVar6 = psVar6 + 1;
              uVar8 = uVar8 - 1;
              uVar5 = uVar7;
            } while (uVar8 != 0);
          }
          psVar3[uVar5] = 0;
          if (*psVar3 == -0x101) {
            param_2 = FUN_00883e75(*(undefined4 *)(param_1 + 8),psVar3 + 1);
            if (-1 < param_2) {
              uVar7 = FUN_008780b3(*(undefined4 *)(param_1 + 8),1);
              uVar5 = FUN_009c55f8(*(undefined4 *)(param_1 + 8));
              if (uVar7 < uVar5) {
                uVar9 = *(undefined4 *)(param_1 + 8);
              }
              else {
                uVar9 = *(undefined4 *)(param_1 + 0x10);
              }
              param_2 = FUN_00938644(uVar9);
            }
          }
          else {
            uVar9 = 0x17;
            FUN_00875ebc(0x17);
            uVar9 = FUN_00876499(uVar9);
            iVar4 = FUN_00883e75(*(undefined4 *)(param_1 + 8),uVar9);
            if (-1 < iVar4) {
              param_2 = -0x7ff8ffa9;
            }
          }
        }
        goto LAB_00878340;
      }
      param_2 = -0x7ff8ffa9;
      iVar4 = param_2;
    }
    param_2 = iVar4;
    uVar9 = 0x17;
    FUN_00875ebc(0x17);
    uVar9 = FUN_00876499(uVar9);
    FUN_00883e75(*(undefined4 *)(param_1 + 8),uVar9);
  }
LAB_00878340:
  if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x18))(1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return param_2;
}

