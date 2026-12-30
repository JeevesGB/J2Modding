// FUN_004e66da at 004e66da

int __thiscall
FUN_004e66da(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            int param_6,uint param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  uVar2 = 0;
  iVar4 = 0;
  local_8 = 0;
  local_c = 0;
  if (param_5 != 0) {
    iVar4 = 0;
    if (param_5 != 0) {
      do {
        iVar4 = iVar4 + *(int *)(param_6 + uVar2 * 8);
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_5);
    }
    iVar4 = FUN_00543057(0x18000000,iVar4 * 0x120 + param_5 * 8,&local_8);
    if (iVar4 < 0) goto LAB_004e6858;
    iVar1 = local_8 + param_5 * 8;
    local_10 = 0;
    do {
      if (param_5 <= local_10) break;
      iVar3 = local_10 * 8;
      uVar2 = *(uint *)(iVar3 + param_6);
      *(uint *)(iVar3 + local_8) = uVar2;
      *(int *)(iVar3 + 4 + local_8) = iVar1;
      iVar1 = iVar1 + uVar2 * 0x120;
      for (local_14 = 0; (-1 < iVar4 && (local_14 < uVar2)); local_14 = local_14 + 1) {
        iVar4 = FUN_004e5557();
      }
      local_10 = local_10 + 1;
    } while (-1 < iVar4);
    if (iVar4 < 0) goto LAB_004e6858;
  }
  if (param_7 != 0) {
    iVar4 = FUN_00543057(0x18000000,param_7 << 3,&local_c);
    if (iVar4 < 0) goto LAB_004e6858;
    uVar2 = 0;
    do {
      if (param_7 <= uVar2) break;
      *(bool *)(local_c + 4 + uVar2 * 8) = *(int *)(param_8 + uVar2 * 8 + 4) == 0;
      uVar5 = FUN_004e4b42(local_c + uVar2 * 8);
      iVar4 = (int)uVar5;
      uVar2 = (int)((ulonglong)uVar5 >> 0x20) + 1;
    } while (-1 < iVar4);
  }
  if ((-1 < iVar4) &&
     (iVar4 = FUN_004e4d63(param_3,param_4), iVar3 = local_8, iVar1 = local_c, -1 < iVar4)) {
    *(uint *)(param_1 + 0x14) = param_5;
    local_8 = 0;
    *(int *)(param_1 + 0x18) = iVar3;
    local_c = 0;
    *(int *)(param_1 + 0x20) = iVar1;
    *(uint *)(param_1 + 0x1c) = param_7;
    *(undefined4 *)(param_1 + 0x10) = param_2;
  }
LAB_004e6858:
  FUN_005430c2(local_8);
  FUN_005430c2(local_c);
  return iVar4;
}

