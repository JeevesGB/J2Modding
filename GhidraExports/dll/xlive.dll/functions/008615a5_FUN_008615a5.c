// FUN_008615a5 at 008615a5

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_008615a5(int param_1,undefined4 param_2,int param_3,uint param_4,void *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_ECX;
  int iVar6;
  uint local_1070;
  void *local_1064;
  undefined1 *puStack_1060;
  undefined4 local_105c;
  undefined1 local_1058 [4176];
  uint local_8;
  
  local_105c = 0xffffffff;
  puStack_1060 = &LAB_009d46b1;
  local_1064 = ExceptionList;
  local_8 = DAT_00a647e0 ^ (uint)local_1058;
  ExceptionList = &local_1064;
  memcpy(local_1058,param_5,0x1050);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x1050;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x1050;
    }
    if (0xfb188U - iVar1 < param_4) {
      FUN_0085491f();
      uVar5 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x1050;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0xfb188 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x1050;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_0085ffe1();
        uVar5 = iVar2 + param_4;
      }
      iVar6 = uVar5 * 0x1050;
      iVar1 = FUN_00862cee(iVar6);
      uVar5 = local_1070 >> 8;
      local_1070 = uVar5 << 8;
      local_105c = 0;
      uVar3 = FUN_00860859(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar6,local_1070);
      uVar3 = FUN_00860c4d(uVar3,param_4,local_1058);
      local_1070 = uVar5 << 8;
      FUN_00860859(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,iVar6,local_1070);
      iVar2 = *(int *)(param_1 + 4);
      local_105c = 0xffffffff;
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x1050;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00862d11(iVar2);
      }
      *(int *)(param_1 + 0xc) = iVar6 + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x1050 + iVar1;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x1050) < param_4) {
        FUN_00860c84(param_3,iVar2,param_4 * 0x1050 + param_3);
        local_105c = 2;
        FUN_00860c4d(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x1050,
                     local_1058);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x1050;
        FUN_008601b0(param_3,*(int *)(param_1 + 8) + param_4 * -0x1050,local_1058);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x1050;
        uVar3 = FUN_00860c84(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00860afc(param_3,iVar1,iVar2);
        FUN_008601b0(param_3,param_4 * 0x1050 + param_3,local_1058);
      }
    }
  }
  ExceptionList = local_1064;
  FUN_0045228a();
  return;
}

