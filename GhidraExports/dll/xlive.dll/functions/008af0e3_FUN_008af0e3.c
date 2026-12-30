// FUN_008af0e3 at 008af0e3

undefined4 __thiscall FUN_008af0e3(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  *param_3 = 0;
  if (*param_2 == *(int *)(*(int *)(param_1 + 0x50) + 4)) {
    uVar1 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x50) + 4));
    iVar2 = FUN_008aea92(uVar1);
    if ((iVar2 == 1) && (iVar2 = FUN_008aee12(uVar1), iVar2 != 0)) {
      uVar3 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_008aee8a(uVar1);
      uVar5 = FUN_008aee72(uVar1);
      uVar6 = FUN_008aee5a(uVar1);
      uVar7 = FUN_008aee42(uVar1);
      uVar8 = FUN_008aee2a(uVar1);
      FUN_008aff6c(*(undefined4 *)(param_1 + 4),uVar8,uVar7,uVar6,uVar5,uVar4,uVar3);
    }
  }
  return 0;
}

