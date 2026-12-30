// FUN_008a429b at 008a429b

int __thiscall FUN_008a429b(int *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  if ((uint)(param_1[2] * param_1[1]) < param_3) {
    param_1[6] = -0x7ff8ffa9;
  }
  else {
    uVar6 = param_2 + param_3;
    param_1[8] = param_2;
    param_1[9] = param_3;
    uVar7 = (param_2 / (uint)param_1[1]) * param_1[1];
    if (uVar7 < uVar6) {
      do {
        iVar2 = FUN_008a2dea(uVar7);
        if (iVar2 == 0) break;
        uVar7 = uVar7 + param_1[1];
      } while (uVar7 < uVar6);
      if ((uVar7 < uVar6) && ((uVar6 = 0, param_1[7] == 0 || (*(uint *)(param_1[5] + 8) != uVar7))))
      {
        FUN_008a2f01();
        DVar3 = GetTickCount();
        if (DVar3 - param_1[0xc] < 1000) {
          param_1[0xb] = 1;
          return 1;
        }
        piVar5 = (int *)param_1[3];
        param_1[5] = (int)piVar5;
        param_3 = 0;
        if (param_1[2] != 0) {
          do {
            if (*piVar5 == 0) {
              param_1[5] = (int)piVar5;
              break;
            }
            uVar4 = piVar5[2];
            if (uVar7 < uVar4) {
              uVar4 = uVar4 - uVar7;
LAB_008a4354:
              if (param_3 < uVar4) {
                param_1[5] = (int)piVar5;
                param_3 = uVar4;
              }
            }
            else if (uVar4 < uVar7) {
              uVar4 = uVar7 - uVar4;
              goto LAB_008a4354;
            }
            uVar6 = uVar6 + 1;
            piVar5 = piVar5 + 3;
          } while (uVar6 < (uint)param_1[2]);
        }
        if ((*(int *)param_1[5] != 0) &&
           (puVar1 = *(undefined4 **)param_1[5], puVar1 != (undefined4 *)0x0)) {
          if (puVar1[-1] == 0) {
            FUN_005431b5(puVar1 + -1);
          }
          else {
            (**(code **)*puVar1)(3);
          }
        }
        *(undefined4 *)param_1[5] = 0;
        *(undefined4 *)(param_1[5] + 4) = 0;
        *(uint *)(param_1[5] + 8) = uVar7;
        piVar5 = param_1 + 0xd;
        for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar5 = 0;
          piVar5 = piVar5 + 1;
        }
        iVar2 = (**(code **)(*param_1 + 4))
                          (*(undefined4 *)(param_1[5] + 8),param_1[1],param_1 + 0x14,param_1 + 0xd);
        param_1[6] = iVar2;
        if (iVar2 == -0x7ffffff6) {
          DVar3 = GetTickCount();
          param_1[0xc] = DVar3;
          param_1[7] = 1;
        }
        return param_1[7];
      }
    }
  }
  return 0;
}

