// FUN_0084fc26 at 0084fc26

void __thiscall FUN_0084fc26(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_ECX;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uStack_34;
  undefined1 local_24 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_009d2ff0;
  local_10 = ExceptionList;
  uStack_34 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  uVar2 = *(uint *)(param_1 + 4);
  uVar8 = (int)(param_5 - param_4) >> 3;
  if (uVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (int)(*(int *)(param_1 + 0xc) - uVar2) >> 3;
  }
  if (uVar8 != 0) {
    if (uVar2 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (int)(*(int *)(param_1 + 8) - uVar2) >> 3;
    }
    local_1c = uVar8;
    puVar1 = &uStack_34;
    if (0x1fffffffU - iVar7 < uVar8) {
      uVar2 = FUN_0085491f();
      uVar6 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (uVar2 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (int)(*(int *)(param_1 + 8) - uVar2) >> 3;
    }
    if (uVar6 < iVar7 + uVar8) {
      if (0x1fffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (uVar2 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (int)(*(int *)(param_1 + 8) - uVar2) >> 3;
      }
      if (uVar6 < iVar7 + uVar8) {
        if (uVar2 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = (int)(*(int *)(param_1 + 8) - uVar2) >> 3;
        }
        uVar6 = iVar7 + uVar8;
      }
      local_1c = uVar6 * 8;
      iVar3 = FUN_00862cee(local_1c);
      local_18 = local_18 & 0xffffff00;
      local_8 = 0;
      local_20 = iVar3;
      uVar4 = FUN_0084eca8(*(undefined4 *)(param_1 + 4),param_3,iVar3,param_1,param_4,local_18);
      local_18 = local_18 & 0xffffff00;
      uVar4 = FUN_0084eca8(param_4,param_5,uVar4,param_1,param_4,local_18);
      param_4 = param_4 & 0xffffff00;
      FUN_0084eca8(param_3,*(undefined4 *)(param_1 + 8),uVar4,param_1,param_4,param_4);
      iVar7 = *(int *)(param_1 + 4);
      local_8 = 0xffffffff;
      if (iVar7 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar7 >> 3;
      }
      if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00862d11(iVar7);
      }
      *(uint *)(param_1 + 0xc) = local_1c + iVar3;
      *(uint *)(param_1 + 8) = iVar3 + (uVar8 + iVar5) * 8;
      *(int *)(param_1 + 4) = iVar3;
      ExceptionList = local_10;
      return;
    }
    local_20 = *(uint *)(param_1 + 8);
    if (local_20 < uVar2) {
      _invalid_parameter_noinfo();
    }
    if (param_1 != param_2) {
      _invalid_parameter_noinfo();
    }
    iVar7 = param_3;
    if ((uint)((int)(local_20 - param_3) >> 3) < uVar8) {
      FUN_0084fbff(param_3,*(undefined4 *)(param_1 + 8),uVar8 * 8 + param_3);
      puVar9 = &param_2;
      FUN_00860ad3(local_24);
      iVar3 = FUN_0084e3db(puVar9);
      param_3 = param_4 + iVar3 * 8;
      local_8 = 2;
      FUN_0084fbff(param_3,param_5,*(undefined4 *)(param_1 + 8));
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar8 * 8;
      FUN_0084f50b(param_4,param_3,iVar7);
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    param_3 = iVar3 + local_1c * -8;
    uVar4 = FUN_0084fbff(param_3,iVar3,iVar3);
    *(undefined4 *)(param_1 + 8) = uVar4;
    FUN_0084f541(iVar7,param_3,iVar3);
    FUN_0084f50b(param_4,param_5,iVar7);
  }
  ExceptionList = local_10;
  return;
}

