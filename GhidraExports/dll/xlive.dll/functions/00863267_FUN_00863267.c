// FUN_00863267 at 00863267

void __thiscall
FUN_00863267(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar4 = *(int *)(param_1 + 4);
  param_5 = (undefined4 *)*param_5;
  if (iVar4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc) - iVar4 >> 2;
  }
  uVar6 = CONCAT44(iVar4,iVar1);
  if (param_4 != 0) {
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar4 >> 2;
    }
    if (0x3fffffffU - iVar4 < param_4) {
      uVar6 = FUN_0085491f();
    }
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
    uVar2 = (uint)uVar6;
    if (iVar4 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar4 >> 2;
    }
    if (uVar2 < iVar1 + param_4) {
      if (0x3fffffff - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      if (iVar4 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar4 >> 2;
      }
      if (uVar2 < iVar1 + param_4) {
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(param_1 + 8) - iVar4 >> 2;
        }
        uVar2 = iVar4 + param_4;
      }
      iVar1 = FUN_00862cee(uVar2 * 4);
      uVar3 = FUN_00863209(*(undefined4 *)(param_1 + 4),param_3,iVar1);
      uVar3 = FUN_00863239(uVar3,param_4,&param_5);
      FUN_00863209(param_3,*(undefined4 *)(param_1 + 8),uVar3);
      iVar4 = *(int *)(param_1 + 4);
      if (iVar4 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar4 >> 2;
      }
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00862d11(iVar4);
      }
      *(int *)(param_1 + 4) = iVar1;
      *(uint *)(param_1 + 0xc) = uVar2 * 4 + iVar1;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar5) * 4;
      return;
    }
    iVar1 = *(int *)(param_1 + 8);
    iVar4 = param_4 * 4;
    if ((uint)(iVar1 - param_3 >> 2) < param_4) {
      FUN_00863209(param_3,iVar1,iVar4 + param_3);
      FUN_00863239(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 2),&param_5);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar4;
      FUN_0083d3b0(param_3,*(int *)(param_1 + 8) + param_4 * -4,&param_5);
      return;
    }
    iVar5 = iVar1 + param_4 * -4;
    uVar3 = FUN_00863209(iVar5,iVar1,iVar1);
    *(undefined4 *)(param_1 + 8) = uVar3;
    FUN_0086319c(param_3,iVar5,iVar1);
    FUN_0083d3b0(param_3,iVar4 + param_3,&param_5);
  }
  return;
}

