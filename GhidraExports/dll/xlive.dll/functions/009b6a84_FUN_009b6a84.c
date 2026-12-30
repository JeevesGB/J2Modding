// FUN_009b6a84 at 009b6a84

int __thiscall FUN_009b6a84(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *local_10;
  undefined4 local_c;
  int *local_8;
  
  uVar1 = *(uint *)(param_2 + 0x10);
  *(uint *)(param_2 + 0x50) = param_3;
  local_8 = param_1;
  if (param_1[2] == param_1[3]) {
    uVar4 = 1;
    uVar5 = param_3;
    if (1 < uVar1) {
      do {
        uVar2 = *(uint *)(param_2 + 0x50 + uVar4 * 4);
        if ((uVar2 == 0x12121212) || (uVar2 == 0x34343434)) break;
        if (((int)uVar2 < 0) && ((uVar2 != uVar5 && (-1 < (int)uVar5)))) {
          uVar5 = uVar2;
          param_3 = uVar2;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
      if (uVar4 < uVar1) {
        return 0;
      }
    }
    if (*(int *)(param_2 + 0x14) != 0) {
      local_10 = (undefined1 *)(param_2 + 0x1d);
      *local_10 = 10;
      uVar1 = *(uint *)(param_2 + 0xc);
      *(uint *)(param_2 + 0x1e) =
           (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 << 0x10 | uVar1 & 0xff00) << 8;
      *(uint *)(param_2 + 0x22) =
           (param_3 & 0xff00 | param_3 << 0x10) << 8 | (int)param_3 >> 8 & 0xff00U |
           (int)param_3 >> 0x18 & 0xffU;
      local_c = 9;
      iVar3 = (**(code **)(*param_1 + 0xc))
                        (param_2,param_2 + 0x50 + *(int *)(param_2 + 0x10) * 4,
                         *(int *)(param_2 + 0x14),&local_10,1,0);
      uVar5 = param_3;
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    FUN_009ad434(param_2);
    iVar3 = (**(code **)(*param_1 + 0x18))(param_2,uVar5,param_4);
    FUN_009badf9(param_2);
  }
  else {
    *(undefined1 *)(param_2 + 0x1d) = 9;
    uVar1 = *(uint *)(param_2 + 0xc);
    local_10 = (undefined1 *)(param_2 + 0x1d);
    *(uint *)(param_2 + 0x1e) =
         (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 << 0x10 | uVar1 & 0xff00) << 8;
    *(uint *)(param_2 + 0x22) =
         (param_3 & 0xff00 | param_3 << 0x10) << 8 | (int)param_3 >> 8 & 0xff00U |
         (int)param_3 >> 0x18 & 0xffU;
    local_c = 9;
    iVar3 = (**(code **)(*param_1 + 0xc))(param_2,param_1 + 4,1,&local_10,1,0);
  }
  if (iVar3 == 0) {
    return 0;
  }
  return iVar3;
}

