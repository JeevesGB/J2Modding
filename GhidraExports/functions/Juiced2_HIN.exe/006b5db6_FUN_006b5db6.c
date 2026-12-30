// FUN_006b5db6 at 006b5db6

undefined4 __cdecl FUN_006b5db6(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int local_84 [4];
  int local_74 [4];
  int local_64 [2];
  int local_5c;
  undefined4 *local_58;
  int local_54 [2];
  int local_4c;
  int *local_48;
  int *local_44 [2];
  int local_3c;
  int *local_38;
  int local_34 [4];
  int *local_24 [2];
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  piVar1 = param_2;
  piVar5 = param_1;
  local_10 = 0xfffffffe;
  iVar3 = *param_2;
  if (*param_1 < *param_2) {
    iVar3 = *param_1;
  }
  piVar6 = (int *)(iVar3 >> 1);
  iVar3 = FUN_006b3ae5(local_24,(int)piVar6);
  if (iVar3 == 0) {
    iVar3 = FUN_006b3ae5(local_64,*param_1 - (int)piVar6);
    if (iVar3 == 0) {
      iVar3 = FUN_006b3ae5(local_44,(int)piVar6);
      if (iVar3 == 0) {
        iVar3 = FUN_006b3ae5(local_54,*param_2 - (int)piVar6);
        if (iVar3 == 0) {
          local_8 = (int)piVar6 * 2;
          iVar3 = FUN_006b3ae5(local_34,local_8);
          if (iVar3 == 0) {
            iVar3 = FUN_006b3ae5(local_84,local_8);
            if (iVar3 == 0) {
              iVar3 = FUN_006b3ae5(local_74,local_8);
              if (iVar3 == 0) {
                local_5c = param_1[2];
                piVar2 = param_2 + 3;
                local_4c = param_2[2];
                local_64[0] = *param_1 - (int)piVar6;
                local_54[0] = *param_2 - (int)piVar6;
                puVar4 = (undefined4 *)param_1[3];
                param_2 = local_38;
                param_1 = (int *)*piVar2;
                piVar2 = piVar6;
                if (0 < (int)piVar6) {
                  do {
                    local_c = piVar2;
                    *local_18 = *puVar4;
                    local_18 = local_18 + 1;
                    iVar3 = *param_1;
                    param_1 = param_1 + 1;
                    puVar4 = puVar4 + 1;
                    local_c = (int *)((int)local_c + -1);
                    *param_2 = iVar3;
                    param_2 = param_2 + 1;
                    local_14 = local_18;
                    piVar2 = local_c;
                  } while (local_c != (int *)0x0);
                }
                param_2 = piVar6;
                if ((int)piVar6 < *piVar5) {
                  do {
                    *local_58 = *puVar4;
                    local_58 = local_58 + 1;
                    puVar4 = puVar4 + 1;
                    param_2 = (int *)((int)param_2 + 1);
                  } while ((int)param_2 < *piVar5);
                }
                piVar5 = piVar6;
                if ((int)piVar6 < *piVar1) {
                  do {
                    *local_48 = *param_1;
                    local_48 = local_48 + 1;
                    param_1 = param_1 + 1;
                    piVar5 = (int *)((int)piVar5 + 1);
                  } while ((int)piVar5 < *piVar1);
                }
                local_44[0] = piVar6;
                local_3c = local_4c;
                local_24[0] = piVar6;
                local_1c = local_5c;
                FUN_006b3894((int *)local_24);
                FUN_006b3894((int *)local_44);
                iVar3 = FUN_006b63ad((int *)local_24,(int *)local_44,local_84);
                if ((((((iVar3 == 0) &&
                       (iVar3 = FUN_006b63ad(local_64,local_54,local_74), iVar3 == 0)) &&
                      (iVar3 = FUN_006b4d60(local_64,(int *)local_24,local_34), iVar3 == 0)) &&
                     ((iVar3 = FUN_006b4d60(local_54,(int *)local_44,(int *)local_24), iVar3 == 0 &&
                      (iVar3 = FUN_006b63ad(local_34,(int *)local_24,local_34), iVar3 == 0)))) &&
                    ((iVar3 = FUN_006b4723(local_84,local_74,(int *)local_24), iVar3 == 0 &&
                     ((iVar3 = FUN_006b4d60((int *)local_24,local_34,local_34), iVar3 == 0 &&
                      (iVar3 = FUN_006b3b21(local_34,(int)piVar6), iVar3 == 0)))))) &&
                   ((iVar3 = FUN_006b3b21(local_74,local_8), iVar3 == 0 &&
                    ((iVar3 = FUN_006b4723(local_84,local_34,local_34), iVar3 == 0 &&
                     (iVar3 = FUN_006b4723(local_34,local_74,param_3), iVar3 == 0)))))) {
                  local_10 = 0;
                }
                FUN_006b38ba(local_74);
              }
              FUN_006b38ba(local_84);
            }
            FUN_006b38ba(local_34);
          }
          FUN_006b38ba(local_54);
        }
        FUN_006b38ba((int *)local_44);
      }
      FUN_006b38ba(local_64);
    }
    FUN_006b38ba((int *)local_24);
  }
  return local_10;
}

