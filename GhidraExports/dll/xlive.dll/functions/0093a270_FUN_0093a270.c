// FUN_0093a270 at 0093a270

int FUN_0093a270(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 local_34 [4];
  undefined ***local_30;
  byte *local_20;
  undefined **local_1c;
  int local_18;
  int local_14;
  undefined ***local_10;
  uint local_c;
  undefined4 *local_8;
  
  iVar4 = param_2;
  *(int *)(param_3 + 0x18) = param_1;
  local_c = *(uint *)(param_2 + 8);
  iVar3 = FUN_00936e15(-(uint)((int)((ulonglong)local_c * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)local_c * 0xc));
  iVar7 = 0;
  *(int *)(param_3 + 0x38) = iVar3;
  if (iVar3 == 0) {
LAB_0093a2af:
    iVar4 = -0x7ff8fff2;
  }
  else {
    *(uint *)(param_3 + 0x34) = local_c;
    local_8 = (undefined4 *)0x0;
    if (0 < (int)local_c) {
      do {
        piVar1 = (int *)(iVar7 + 4 + *(int *)(iVar4 + 0xc));
        iVar3 = *piVar1;
        if (iVar3 < 2) {
          if (iVar3 == 1) {
            *(undefined4 *)(iVar7 + *(int *)(param_3 + 0x38)) = 0;
            *(undefined4 *)(iVar7 + 4 + *(int *)(param_3 + 0x38)) =
                 **(undefined4 **)(iVar7 + 8 + *(int *)(iVar4 + 0xc));
            goto LAB_0093a398;
          }
        }
        else {
          local_18 = param_1;
          local_10 = &local_1c;
          local_1c = &PTR_FUN_00459ce0;
          param_2 = 0;
          pbVar6 = (byte *)0x0;
          if (0 < *piVar1) {
            do {
              FUN_0093ce6c(local_34);
              iVar3 = (*(code *)(*local_10)[4])
                                (*(undefined4 *)
                                  (*(int *)(*(int *)(iVar7 + 8 + *(int *)(iVar4 + 0xc)) +
                                           param_2 * 4) + 4),0,local_34);
              if (iVar3 < 0) {
LAB_0093a3dd:
                FUN_0093d24e(local_34);
                return iVar3;
              }
              iVar3 = *(int *)(iVar4 + 0xc) + iVar7;
              pbVar6 = *(byte **)(*(int *)(iVar3 + 8) + param_2 * 4);
              if ((*pbVar6 & 8) != 0) {
                iVar3 = -0x7ff8ffa9;
                goto LAB_0093a3dd;
              }
              if (param_2 != *(int *)(iVar3 + 4) + -1) {
                local_10 = local_30;
              }
              local_20 = pbVar6;
              FUN_0093d24e(local_34);
              param_2 = param_2 + 1;
              pbVar6 = local_20;
            } while (param_2 < *(int *)(iVar7 + 4 + *(int *)(iVar4 + 0xc)));
          }
          *(undefined ****)(iVar7 + *(int *)(param_3 + 0x38)) = local_10;
          *(byte **)(iVar7 + 4 + *(int *)(param_3 + 0x38)) = pbVar6;
LAB_0093a398:
          *(undefined4 *)(iVar7 + 8 + *(int *)(param_3 + 0x38)) =
               *(undefined4 *)(*(int *)(iVar4 + 0x10) + (int)local_8 * 4);
        }
        local_8 = (undefined4 *)((int)local_8 + 1);
        iVar7 = iVar7 + 0xc;
      } while ((int)local_8 < (int)local_c);
    }
    if ((param_4 == 0) || (*(int *)(iVar4 + 0x1c) == 0)) {
      iVar3 = *(int *)(iVar4 + 0x14);
      local_20 = (byte *)FUN_0096a049(iVar3,local_c,&local_14);
      if (local_20 == (byte *)0x0) goto LAB_0093a2af;
      local_18 = 0;
      if (0 < iVar3) {
        local_8 = (undefined4 *)((int)local_20 + 4);
        param_1 = 0;
        do {
          local_8[-1] = *(undefined4 *)(*(int *)(iVar4 + 0x18) + param_1);
          bVar2 = *(byte *)(param_1 + 4 + *(int *)(iVar4 + 0x18));
          if ((bVar2 & 2) == 0) {
            if ((bVar2 & 4) != 0) {
              *local_8 = 2;
            }
          }
          else {
            *local_8 = 1;
          }
          iVar7 = *(int *)(iVar4 + 0x18) + param_1;
          FUN_0093815c((int)*(char *)(iVar7 + 5),(int)*(char *)(iVar7 + 6),(int)*(char *)(iVar7 + 7)
                      );
          iVar7 = 0;
          local_10 = (undefined ***)0x0;
          if (0 < (int)local_c) {
            do {
              iVar5 = FUN_0093d0aa(local_14,*(int *)(param_1 + 0xc + *(int *)(iVar4 + 0x18)) + iVar7
                                  );
              if (iVar5 < 0) {
                FUN_00969fbb(local_20,iVar3,local_c);
                return iVar5;
              }
              local_14 = local_14 + 0x14;
              local_10 = (undefined ***)((int)local_10 + 1);
              iVar7 = iVar7 + 0x14;
            } while ((int)local_10 < (int)local_c);
          }
          local_18 = local_18 + 1;
          local_8 = local_8 + 7;
          param_1 = param_1 + 0x10;
        } while (local_18 < iVar3);
      }
      pbVar6 = local_20;
      FUN_00937bce(local_20,iVar3,param_4,param_5);
      if (param_4 != 0) {
        *(byte **)(iVar4 + 0x1c) = pbVar6;
      }
    }
    else {
      FUN_0094949f(param_3,*(int *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x14),1,param_5);
    }
    iVar4 = 0;
  }
  return iVar4;
}

