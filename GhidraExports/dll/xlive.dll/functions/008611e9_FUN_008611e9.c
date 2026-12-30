// FUN_008611e9 at 008611e9

void __thiscall
FUN_008611e9(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6,
            int param_7)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint extraout_ECX;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uStack_38;
  int local_28;
  uint local_24;
  uint local_20;
  undefined1 local_1c [4];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_009d465a;
  local_10 = ExceptionList;
  uStack_38 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if ((param_6 == 0) || (puVar2 = &uStack_38, param_6 != param_4)) {
    _invalid_parameter_noinfo();
    puVar2 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar2;
  uVar6 = *(uint *)(param_1 + 4);
  uVar1 = (int)(param_7 - param_5) / 0x1050;
  if (uVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (int)(*(int *)(param_1 + 0xc) - uVar6) / 0x1050;
  }
  if (uVar1 != 0) {
    if (uVar6 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)(*(int *)(param_1 + 8) - uVar6) / 0x1050;
    }
    if (0xfb188U - iVar3 < uVar1) {
      FUN_0085491f();
      uVar6 = extraout_ECX;
    }
    if (uVar6 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)(*(int *)(param_1 + 8) - uVar6) / 0x1050;
    }
    if (uVar7 < iVar3 + uVar1) {
      if (0xfb188 - (uVar7 >> 1) < uVar7) {
        local_24 = 0;
      }
      else {
        local_24 = uVar7 + (uVar7 >> 1);
      }
      if (uVar6 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (int)(*(int *)(param_1 + 8) - uVar6) / 0x1050;
      }
      if (local_24 < iVar3 + uVar1) {
        iVar3 = FUN_0085ffe1();
        local_24 = iVar3 + uVar1;
      }
      local_24 = local_24 * 0x1050;
      local_18 = FUN_00862cee(local_24);
      uVar6 = param_3;
      local_20 = local_20 & 0xffffff00;
      local_8 = 0;
      uVar4 = FUN_00860859(*(undefined4 *)(param_1 + 4),param_3,local_18,param_1,param_5,local_20);
      param_3 = param_3 & 0xffffff00;
      uVar4 = FUN_00860859(param_5,param_7,uVar4,param_1,param_5,param_3);
      param_5 = param_5 & 0xffffff00;
      FUN_00860859(uVar6,*(undefined4 *)(param_1 + 8),uVar4,param_1,param_5,param_5);
      iVar3 = *(int *)(param_1 + 4);
      local_8 = 0xffffffff;
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(param_1 + 8) - iVar3) / 0x1050;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00862d11(iVar3);
      }
      *(uint *)(param_1 + 0xc) = local_24 + local_18;
      *(uint *)(param_1 + 8) = (uVar1 + iVar5) * 0x1050 + local_18;
      *(int *)(param_1 + 4) = local_18;
      ExceptionList = local_10;
      return;
    }
    uVar7 = *(uint *)(param_1 + 8);
    if (uVar7 < uVar6) {
      _invalid_parameter_noinfo();
    }
    local_28 = param_1;
    local_24 = uVar7;
    uVar7 = FUN_008607ce(&param_2);
    uVar6 = param_3;
    if (uVar7 < uVar1) {
      FUN_00860c84(param_3,*(undefined4 *)(param_1 + 8),uVar1 * 0x1050 + param_3);
      puVar8 = (undefined1 *)&param_2;
      local_28 = param_4;
      local_24 = param_5;
      FUN_00860ad3(local_1c);
      uVar4 = FUN_008607ce(puVar8);
      FUN_008609cc(&local_28,uVar4);
      local_8 = 2;
      FUN_00860cab(local_28,local_24,param_6,param_7,*(undefined4 *)(param_1 + 8));
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar1 * 0x1050;
      FUN_00860b27(param_4,param_5,local_28,local_24,uVar6);
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    local_24 = iVar3 + uVar1 * -0x1050;
    uVar4 = FUN_00860c84(local_24,iVar3,iVar3);
    uVar6 = param_3;
    *(undefined4 *)(param_1 + 8) = uVar4;
    FUN_00860afc(param_3,local_24,iVar3);
    FUN_00860b27(param_4,param_5,param_6,param_7,uVar6);
  }
  ExceptionList = local_10;
  return;
}

