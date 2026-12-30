// FUN_007c00bf at 007c00bf

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_007c00bf(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 int param_7,int param_8,int *param_9,int *param_10)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  int *local_10;
  int *local_c;
  int *local_8;
  
  piVar8 = (int *)*param_9;
  piVar1 = (int *)*param_10;
  local_c = piVar1;
  piVar7 = piVar8;
  piVar2 = piVar8;
  local_8 = piVar8;
  if (piVar8 != (int *)0x0) {
    while (local_10 = piVar2, piVar7 != piVar1) {
      piVar4 = local_10 + 3;
      piVar2 = (int *)*piVar4;
      iVar3 = *local_10;
      piVar7 = local_10;
      if ((param_1 == 0) || ((*(uint *)(iVar3 + 0xc) & 0x3000000) != param_2)) {
        if (param_8 != -1) {
          bVar9 = param_8 == *(int *)(iVar3 + 0x18);
          goto LAB_007c0190;
        }
        uVar5 = *(uint *)(iVar3 + 0xc) & param_4;
        uVar6 = *(uint *)(iVar3 + 0x10) & param_6;
        if ((((uVar5 != 0) || (uVar6 != 0)) && ((uVar5 & param_3) == uVar5)) &&
           ((uVar6 & param_5) == uVar6)) {
LAB_007c0153:
          if (param_7 == 1) {
            if ((local_10[1] == 0) &&
               ((((*(uint *)(iVar3 + 0xc) & 0x40c0) == 0 || ((param_4 & 0x40c0) != 0)) ||
                (param_1 != 0)))) {
              FUN_007bfead(local_10);
              local_10[1] = 1;
              piVar8 = local_8;
            }
          }
          else if (param_7 == 4) {
            if (local_10[1] != 0) {
              FUN_007bfead(local_10);
              piVar8 = local_8;
            }
          }
          else if (param_7 == 3) {
            local_10[1] = 0;
          }
          else if (param_7 == 2) {
            if (piVar8 == local_10) {
              piVar8 = (int *)*piVar4;
              local_8 = piVar8;
            }
            else {
              *(int *)(local_10[4] + 0xc) = *piVar4;
            }
            if (local_c == local_10) {
              local_c = (int *)local_10[4];
            }
            local_10[1] = 0;
            if (*piVar4 != 0) {
              *(int *)(*piVar4 + 0x10) = local_10[4];
            }
            if (local_10[4] != 0) {
              *(int *)(local_10[4] + 0xc) = *piVar4;
            }
            *piVar4 = 0;
            local_10[4] = 0;
          }
        }
      }
      else {
        bVar9 = *(int *)(iVar3 + 8) == param_1;
LAB_007c0190:
        if (bVar9) goto LAB_007c0153;
      }
    }
  }
  *param_9 = (int)piVar8;
  *param_10 = (int)local_c;
  return;
}

