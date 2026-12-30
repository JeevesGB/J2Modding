// FUN_009b6e15 at 009b6e15

int __thiscall FUN_009b6e15(int *param_1,uint param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *local_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  int *local_10;
  uint local_c;
  int local_8;
  
  if ((param_1[2] == param_1[3]) &&
     (local_18 = param_1, iVar4 = FUN_009b6813(param_2), piVar3 = local_18, iVar4 != 0)) {
    local_1c = *(int *)(iVar4 + 0x14);
    local_8 = 0;
    uVar6 = *(uint *)(iVar4 + 0x50);
    local_14 = local_1c + 1;
    local_20 = (int *)(iVar4 + 0x50 + *(int *)(iVar4 + 0x10) * 4);
    local_c = 1;
    param_2 = uVar6;
    local_10 = local_20;
    if (1 < local_14) {
      do {
        if (*local_10 == param_3) {
          piVar1 = (int *)(iVar4 + 0x50 + local_c * 4);
          if (*piVar1 != 0x34343434) {
            return -0x7f85eff6;
          }
          *piVar1 = param_4;
          local_8 = 1;
          if (uVar6 == 0x12121212) {
            return 0;
          }
          if (uVar6 == 0x34343434) goto LAB_009b6f0f;
        }
        if ((uVar6 != 0x12121212) && (uVar6 != 0x34343434)) {
          uVar2 = *(uint *)(iVar4 + 0x50 + local_c * 4);
          if (uVar2 == 0x12121212) {
            uVar6 = 0x12121212;
          }
          else {
            if (uVar2 != 0x34343434) {
              if ((((int)uVar2 < 0) && (uVar2 != uVar6)) && (-1 < (int)uVar6)) {
                uVar6 = uVar2;
                param_2 = uVar2;
              }
              goto LAB_009b6ef2;
            }
            uVar6 = 0x34343434;
          }
          param_2 = uVar6;
          if (local_8 != 0) {
            return 0;
          }
        }
LAB_009b6ef2:
        local_10 = local_10 + 1;
        local_c = local_c + 1;
      } while (local_c < local_14);
      if (local_8 != 0) {
LAB_009b6f0f:
        if ((uVar6 != 0x12121212) && (uVar6 != 0x34343434)) {
          local_28 = (undefined1 *)(iVar4 + 0x1d);
          *local_28 = 10;
          uVar6 = *(uint *)(iVar4 + 0xc);
          *(uint *)(iVar4 + 0x1e) =
               (uVar6 & 0xff0000 | uVar6 >> 0x10) >> 8 | (uVar6 << 0x10 | uVar6 & 0xff00) << 8;
          *(uint *)(iVar4 + 0x22) =
               (param_2 & 0xff00 | param_2 << 0x10) << 8 | (int)param_2 >> 8 & 0xff00U |
               (int)param_2 >> 0x18 & 0xffU;
          local_24 = 9;
          iVar5 = (**(code **)(*local_18 + 0xc))(iVar4,local_20,local_1c,&local_28,1,0);
          if (iVar5 != 0) {
            return iVar5;
          }
          FUN_009ad434(iVar4);
          iVar5 = (**(code **)(*piVar3 + 0x18))(iVar4,param_2,param_5);
          FUN_009badf9(iVar4);
          if (iVar5 != 0) {
            return iVar5;
          }
        }
        return 0;
      }
    }
  }
  return -0x7f85eff6;
}

