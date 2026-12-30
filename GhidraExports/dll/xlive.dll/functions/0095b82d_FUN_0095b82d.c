// FUN_0095b82d at 0095b82d

undefined4 __thiscall FUN_0095b82d(uint *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_3 + 4);
  if (iVar3 == 0x24) {
    iVar3 = FUN_0093a0ae(*(undefined1 *)(*(int *)(param_3 + 0x10) + 0xc));
    if (iVar3 == 0) {
      uVar4 = param_1[1];
      uVar2 = FUN_0093eb98(param_2);
      FUN_00954ec5(uVar2,param_3,uVar4);
    }
    else {
      *(undefined4 *)(param_3 + 8) = 1;
    }
  }
  else {
    if (iVar3 == 0x30) {
      uVar2 = FUN_0096c1b6(param_2,param_3);
      return uVar2;
    }
    if (iVar3 == 2000) {
      *(undefined4 *)(param_3 + 8) = 1;
      **(uint **)(param_3 + 0x10) = (uint)(((byte)*param_1 & 2) == 2);
    }
    else if (iVar3 == 0x7d1) {
      *(undefined4 *)(param_3 + 8) = 1;
      piVar1 = *(int **)(param_3 + 0x10);
      uVar2 = FUN_0093eb98(param_2);
      iVar3 = FUN_0088a81b(uVar2);
      if (iVar3 == 0) {
        uVar4 = *param_1;
        if (((byte)uVar4 & 2) == 2) {
          if (*piVar1 != 0) {
            return 0;
          }
          uVar4 = uVar4 & 0xfffffffd;
        }
        else {
          if (*piVar1 == 0) {
            return 0;
          }
          uVar4 = uVar4 | 2;
        }
        *param_1 = uVar4;
        uVar2 = FUN_0093eb98(param_2);
        FUN_0095329d(uVar2);
      }
      else if (*piVar1 == 0) {
        *param_1 = *param_1 & 0xfffffffd;
      }
      else {
        *param_1 = *param_1 | 2;
      }
    }
    else if (iVar3 == 0x7d6) {
      *(undefined4 *)(param_3 + 8) = 1;
      FUN_009550a2(param_2,*(undefined4 *)(param_3 + 0x10));
    }
  }
  return 0;
}

