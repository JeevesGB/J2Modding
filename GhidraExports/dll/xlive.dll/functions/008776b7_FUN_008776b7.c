// FUN_008776b7 at 008776b7

int __thiscall FUN_008776b7(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_8;
  
  local_8 = 0;
  iVar5 = FUN_00875ebc();
  if ((param_2 != 0) && (iVar6 = FUN_00879162(param_2), iVar6 != 0)) {
    if (*(int *)(iVar6 + 0x1c) == 1) {
      *(undefined4 *)(iVar5 + 0x74) = 1;
      *(undefined4 *)(iVar5 + 0x78) = 0;
    }
    else if (*(int *)(iVar6 + 0x1c) == 2) {
      if ((*(int *)(param_1 + 0x80) == 0) &&
         (local_8 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x80),100,0xffffffff
                                ), local_8 < 0)) {
        return local_8;
      }
      uVar1 = *(undefined4 *)(iVar5 + 0x68);
      uVar2 = *(undefined4 *)(iVar5 + 0x6c);
      uVar3 = *(undefined4 *)(iVar5 + 0x60);
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = *(undefined4 *)(param_1 + 0x78);
      uVar4 = *(undefined4 *)(iVar5 + 100);
      uVar7 = FUN_005440a4(uVar8,0,0);
      FUN_00879646(uVar3,uVar4,uVar1,uVar2,uVar7,uVar8,uVar9,uVar10);
      FUN_009c3acd(param_1 + 0x88);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x7c),1);
      FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
    }
  }
  return local_8;
}

