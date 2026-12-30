// FUN_008778f5 at 008778f5

int __thiscall FUN_008778f5(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_8;
  
  local_8 = 0;
  iVar5 = FUN_00875ebc();
  if (param_2 != 0) {
    if (param_2 == *(int *)(param_1 + 0x3c)) {
      if ((*(int *)(param_1 + 0x4d64) == 0) &&
         (local_8 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x4d64),100,
                                 0xffffffff), local_8 < 0)) {
        return local_8;
      }
      uVar1 = *(undefined4 *)(iVar5 + 0x68);
      uVar2 = *(undefined4 *)(iVar5 + 0x6c);
      uVar3 = *(undefined4 *)(iVar5 + 0x60);
      uVar4 = *(undefined4 *)(iVar5 + 100);
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0;
      uVar6 = FUN_005440a4(0,0,0);
      FUN_0087961c(uVar3,uVar4,uVar1,uVar2,uVar6,uVar7,uVar8,uVar9);
      FUN_009c3acd(param_1 + 0x4d68);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x4d5c),1);
      FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
    }
    else if (param_2 == *(int *)(param_1 + 0x4d60)) {
      *(undefined4 *)(iVar5 + 0x78) = 0;
      *(undefined4 *)(iVar5 + 0x74) = 1;
    }
  }
  return local_8;
}

