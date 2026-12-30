// FUN_0098f733 at 0098f733

void __thiscall FUN_0098f733(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18 = param_5;
  local_c = 0;
  local_14 = 0;
  local_1c = param_1;
  if ((((param_2 == 0) && (param_3 == 0)) || (param_4 == 0)) || (param_5 == (int *)0x0)) {
    local_c = -0x7ff8ffa9;
  }
  else if ((*(int *)(param_4 + 0x7c) != 4) &&
          ((*(int *)(param_4 + 8) != 0 || (*(int *)(param_4 + 0xc) != 0)))) {
    iVar2 = *param_5;
    if (iVar2 == 0) {
      iVar4 = 0;
      iVar2 = 0;
    }
    else {
      iVar4 = *(int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 8);
    }
    uVar1 = iVar2 + 7 + iVar4;
    iVar2 = FUN_00543191(-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0xc));
    local_14 = iVar2;
    if (iVar2 == 0) {
      local_c = -0x7ff8fff2;
    }
    else {
      local_10 = *(int *)(param_4 + 0x74);
      local_c = *(undefined4 *)(param_4 + 0x5c);
      uVar8 = 1;
      puVar7 = &local_20;
      uVar6 = 0;
      uVar5 = 0;
      local_20 = uVar1;
      uVar3 = FUN_0098f1cb(iVar2,0,0,puVar7,1);
      uVar3 = FUN_0098f1a6(local_10,uVar3);
      local_c = FUN_0098f228(local_c,param_4,uVar3,iVar2,uVar5,uVar6,puVar7,uVar8);
      if (-1 < local_c) {
        local_10 = uVar1 - local_20;
        piVar9 = &local_10;
        iVar2 = local_20 * 0xc + local_14;
        uVar3 = *(undefined4 *)(param_4 + 0x74);
        uVar5 = FUN_0098f1cb(iVar2,piVar9);
        local_c = FUN_0098f437(local_18,uVar3,uVar5,iVar2,piVar9);
        if (-1 < local_c) {
          local_10 = local_10 + local_20;
          local_c = FUN_0098fa4e(&local_2c,&local_28);
          if ((-1 < local_c) && (*(int *)(param_4 + 0x7c) != 4)) {
            local_18 = (int *)FUN_005453ee(1);
            uVar3 = *(undefined4 *)(param_4 + 0x6c);
            uVar8 = 0;
            local_1c = *(undefined4 *)(param_4 + 0x70);
            local_24 = *(undefined4 *)(param_4 + 8);
            uVar5 = *(undefined4 *)(param_4 + 0xc);
            uVar6 = FUN_00985c61(0,local_10,local_14,0,0);
            uVar3 = FUN_0097880c(local_24,uVar5,local_1c,local_2c,uVar3,local_28,local_10,local_14,
                                 uVar6,uVar8);
            local_c = FUN_00992ab2(0,uVar3);
            FUN_005453ee(local_18);
          }
        }
      }
    }
  }
  FUN_005431b5(local_14);
  FUN_0045228a();
  return;
}

