// FUN_0083dcfd at 0083dcfd

void __thiscall
FUN_0083dcfd(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar7;
  uint uVar8;
  uint uStack_30;
  uint local_20;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_009d1e83;
  local_10 = ExceptionList;
  uStack_30 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_18 = *param_5;
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(int *)(param_1 + 0xc) - iVar4 >> 2;
  }
  if (param_4 != 0) {
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) - iVar4 >> 2;
    }
    uVar7 = param_4;
    puVar2 = &uStack_30;
    if (0x3fffffffU - iVar3 < param_4) {
      FUN_0085491f();
      iVar4 = extraout_ECX;
      uVar7 = extraout_EDX;
      puVar2 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar2;
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) - iVar4 >> 2;
    }
    if (uVar8 < iVar3 + uVar7) {
      if (0x3fffffff - (uVar8 >> 1) < uVar8) {
        param_5 = (undefined4 *)0x0;
      }
      else {
        param_5 = (undefined4 *)(uVar8 + (uVar8 >> 1));
      }
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar4 >> 2;
      }
      if (param_5 < iVar3 + uVar7) {
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(param_1 + 8) - iVar4 >> 2;
        }
        param_5 = (undefined4 *)(iVar4 + uVar7);
      }
      iVar3 = FUN_0083cba2(param_5,0);
      uVar8 = local_20 >> 8;
      local_20 = uVar8 << 8;
      local_8 = 0;
      iVar4 = FUN_0083d35a(*(undefined4 *)(param_1 + 4),param_3,iVar3,param_1,param_4,local_20);
      local_20 = uVar8 << 8;
      FUN_0083d3ce(iVar4,param_4,&local_18,param_1,param_4,local_20);
      param_4 = param_4 & 0xffffff00;
      FUN_0083d35a(param_3,*(undefined4 *)(param_1 + 8),iVar4 + uVar1 * 4,param_1,param_4,param_4);
      iVar4 = *(int *)(param_1 + 4);
      if (iVar4 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar4 >> 2;
      }
      if (iVar4 != 0) {
        FUN_005431b5(iVar4);
      }
      *(int *)(param_1 + 0xc) = iVar3 + (int)param_5 * 4;
      *(uint *)(param_1 + 8) = iVar3 + (uVar1 + iVar5) * 4;
      *(int *)(param_1 + 4) = iVar3;
      ExceptionList = local_10;
      return;
    }
    iVar4 = *(int *)(param_1 + 8);
    if ((uint)(iVar4 - param_3 >> 2) < uVar7) {
      FUN_00842563(param_3,iVar4,uVar7 * 4 + param_3);
      local_8 = 2;
      FUN_0083d599(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 2),&local_18)
      ;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar7 * 4;
      FUN_0083d3b0(param_3,*(int *)(param_1 + 8) + uVar7 * -4,&local_18);
      ExceptionList = local_10;
      return;
    }
    iVar3 = iVar4 + uVar7 * -4;
    uVar6 = FUN_00842563(iVar3,iVar4,iVar4);
    *(undefined4 *)(param_1 + 8) = uVar6;
    FUN_0083d530(param_3,iVar3,iVar4);
    FUN_0083d3b0(param_3,uVar7 * 4 + param_3,&local_18);
  }
  ExceptionList = local_10;
  return;
}

