// FUN_0098f5a1 at 0098f5a1

void __thiscall
FUN_0098f5a1(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [32];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_44 = 0;
  local_40 = 0;
  local_34 = 0;
  local_3c = param_1;
  if ((((param_2 == 0) && (param_3 == 0)) || (param_4 == 0)) || ((param_5 == 0 || (param_6 == 0))))
  {
    local_2c = -0x7ff8ffa9;
  }
  else {
    uVar1 = *(int *)(param_1 + 0x2c) + 8 + *(int *)(param_1 + 0x28);
    iVar2 = FUN_00543191(-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0xc));
    local_34 = iVar2;
    if (iVar2 == 0) {
      local_2c = -0x7ff8fff2;
    }
    else {
      local_30 = *(int *)(param_4 + 0x74);
      local_2c = *(undefined4 *)(param_4 + 0x5c);
      uVar8 = 1;
      puVar7 = &local_38;
      puVar5 = local_28;
      uVar4 = 0x10;
      local_38 = uVar1;
      uVar3 = FUN_0098f1cb(iVar2,0x10,puVar5,puVar7,1);
      uVar3 = FUN_0098f1a6(local_30,uVar3);
      local_2c = FUN_0098f228(local_2c,param_4,uVar3,iVar2,uVar4,puVar5,puVar7,uVar8);
      if (-1 < local_2c) {
        local_30 = uVar1 - local_38;
        piVar9 = &local_30;
        iVar2 = local_38 * 0xc + local_34;
        uVar3 = *(undefined4 *)(param_4 + 0x74);
        uVar4 = FUN_0098f1cb(iVar2,piVar9);
        local_2c = FUN_0098f437(param_5,uVar3,uVar4,iVar2,piVar9);
        if (-1 < local_2c) {
          local_30 = local_30 + local_38;
          local_2c = FUN_0098fa4e(&local_44,&local_40);
          if (-1 < local_2c) {
            local_3c = FUN_005453ee(1);
            uVar3 = *(undefined4 *)(param_4 + 0x6c);
            uVar4 = *(undefined4 *)(param_4 + 0x70);
            uVar10 = 0;
            uVar6 = 0x18;
            uVar8 = FUN_00985c61(0,local_30,local_34,0,0);
            uVar3 = FUN_00977dfa(uVar4,local_44,uVar3,local_40,local_30,local_34,uVar8,uVar6,param_6
                                 ,uVar10);
            local_2c = FUN_00992ab2(0,uVar3);
            FUN_005453ee(local_3c);
          }
        }
      }
    }
  }
  FUN_005431b5(local_34);
  FUN_0045228a();
  return;
}

