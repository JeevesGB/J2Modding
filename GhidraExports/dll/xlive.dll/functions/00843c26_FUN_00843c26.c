// FUN_00843c26 at 00843c26

void __thiscall FUN_00843c26(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_ECX;
  uint uVar7;
  uint uStack_60;
  uint local_44;
  undefined **local_40;
  int *local_3c;
  undefined1 local_38 [32];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_009d225d;
  local_10 = ExceptionList;
  uStack_60 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_60;
  ExceptionList = &local_10;
  local_3c = *(int **)(param_5 + 4);
  uVar7 = 0;
  local_40 = Ref<class_Buffer,class_Buffer>::vftable;
  local_38[0] = 0;
  local_18 = uStack_60;
  puVar2 = &uStack_60;
  if (local_3c != (int *)0x0) {
    (**(code **)*local_3c)(local_38);
    puVar2 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar2;
  iVar4 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar4 != 0) {
    uVar7 = (*(int *)(param_1 + 0xc) - iVar4) / 0x28;
  }
  if (param_4 != 0) {
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar4) / 0x28;
    }
    if (0x6666666U - iVar3 < param_4) {
      FUN_0085491f();
      iVar4 = extraout_ECX;
    }
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar4) / 0x28;
    }
    if (uVar7 < iVar3 + param_4) {
      if (0x6666666 - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar4) / 0x28;
      }
      if (uVar7 < iVar4 + param_4) {
        iVar4 = FUN_00842a25();
        uVar7 = iVar4 + param_4;
      }
      iVar5 = FUN_00842a44(uVar7,0);
      uVar1 = local_44 >> 8;
      local_44 = uVar1 << 8;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar6 = FUN_00842c7a(*(undefined4 *)(param_1 + 4),param_3,iVar5,param_1,local_44,local_44);
      uVar6 = FUN_00843ab0(uVar6,param_4,&local_40);
      local_44 = uVar1 << 8;
      FUN_00842c7a(param_3,*(undefined4 *)(param_1 + 8),uVar6,param_1,local_44,local_44);
      iVar4 = *(int *)(param_1 + 4);
      iVar3 = 0;
      local_8 = 0;
      if (iVar4 != 0) {
        iVar3 = (*(int *)(param_1 + 8) - iVar4) / 0x28;
      }
      if (iVar4 != 0) {
        FUN_00843ae3(iVar4,*(undefined4 *)(param_1 + 8));
        FUN_005431b5(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar5 + uVar7 * 0x28;
      *(uint *)(param_1 + 8) = iVar5 + (param_4 + iVar3) * 0x28;
      *(int *)(param_1 + 4) = iVar5;
    }
    else {
      iVar4 = *(int *)(param_1 + 8);
      if ((uint)((iVar4 - param_3) / 0x28) < param_4) {
        FUN_00843bff(param_3,iVar4,param_4 * 0x28 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00843ab0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x28,
                     &local_40);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x28;
        local_8 = 0;
        FUN_008437ad(param_3,*(int *)(param_1 + 8) + param_4 * -0x28,&local_40);
      }
      else {
        iVar3 = iVar4 + param_4 * -0x28;
        uVar6 = FUN_00843bff(iVar3,iVar4,iVar4);
        *(undefined4 *)(param_1 + 8) = uVar6;
        FUN_00843b09(param_3,iVar3,iVar4);
        FUN_008437ad(param_3,param_4 * 0x28 + param_3,&local_40);
      }
    }
  }
  local_8 = 0xffffffff;
  local_40 = Ref<class_Buffer,class_Buffer>::vftable;
  if (local_3c != (int *)0x0) {
    (**(code **)(*local_3c + 4))(local_38);
  }
  ExceptionList = local_10;
  FUN_0045228a();
  return;
}

