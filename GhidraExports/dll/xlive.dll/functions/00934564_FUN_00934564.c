// FUN_00934564 at 00934564

int FUN_00934564(int param_1,undefined4 *param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_98 [33];
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0xc);
  iVar3 = 0;
  iVar4 = 0;
  if (local_c < 1) {
    iVar3 = -0x7ffffffa;
  }
  else {
    if (*(char *)(param_1 + 0x15) != '\0') {
      param_2 = &DAT_00457d74;
    }
    local_10 = iVar7;
    if (local_c != 1 && -1 < local_c + -1) {
      do {
        local_8 = 0;
        FUN_0093474f(param_2,iVar7 + iVar4 * 8,local_98 + 0x20,1);
        local_98[0] = local_98[0x20];
        local_98[1] = local_14;
        iVar5 = iVar4 + 1;
        do {
          if ((*(byte *)(iVar5 + iVar1) & 7) == 1) {
            iVar7 = 0;
            do {
              iVar6 = iVar7;
              iVar3 = iVar5;
              iVar4 = iVar3 + 1;
              if ((iVar4 == local_c) || ((*(byte *)(iVar4 + iVar1) & 7) == 0)) {
                bVar2 = true;
              }
              else {
                bVar2 = false;
              }
              iVar7 = iVar6 + 1;
            } while (((iVar7 != 0xf) && (!bVar2)) &&
                    (iVar5 = iVar4, (*(byte *)(iVar4 + iVar1) & 7) == 1));
            FUN_0093474f(param_2,local_10 + (iVar4 - iVar7) * 8,local_98 + 2,iVar7);
            if (((bVar2) && (param_3 == 0)) && ((*(byte *)(iVar3 + iVar1) & 0x80) == 0)) {
              local_8 = 1;
            }
            iVar3 = (*param_4)(param_5,local_98,iVar6 + 2,local_8);
            local_98[0] = local_98[iVar7 * 2];
            local_98[1] = local_98[iVar7 * 2 + 1];
            iVar7 = local_10;
          }
          else {
            FUN_0093474f(param_2,iVar7 + iVar5 * 8,local_98 + 2,3);
            iVar4 = iVar5 + 3;
            if ((iVar4 == local_c) || ((*(byte *)(iVar4 + iVar1) & 7) == 0)) {
              bVar2 = true;
              if ((param_3 == 0) && ((*(byte *)(iVar5 + 2 + iVar1) & 0x80) == 0)) {
                local_8 = 1;
              }
            }
            else {
              bVar2 = false;
            }
            iVar3 = FUN_009343d9(param_4,param_5,local_8);
            local_98[0] = local_98[6];
            local_98[1] = local_98[7];
          }
          if (iVar3 < 0) {
            return iVar3;
          }
          iVar5 = iVar4;
        } while (!bVar2);
        if ((param_3 != 0) || ((*(byte *)(iVar4 + -1 + iVar1) & 0x80) != 0)) {
          local_98[2] = local_98[0x20];
          local_98[3] = local_14;
          iVar3 = (*param_4)(param_5,local_98,2,2);
        }
      } while (iVar4 < local_c + -1);
    }
  }
  return iVar3;
}

