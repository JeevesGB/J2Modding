// FUN_008afc8a at 008afc8a

undefined4 __thiscall
FUN_008afc8a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *param_4 = 0;
  if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    iVar1 = FUN_0089d72b(*(undefined4 *)(param_1 + 4));
    if ((iVar1 != 0) &&
       (uVar2 = FUN_00889e93(*(undefined4 *)(param_1 + 4)), *(uint *)(param_1 + 0x10) <= uVar2)) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      iVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
      uVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x10))();
      FUN_0087dcf1(&local_10,*(undefined4 *)(param_1 + 0x1c),(iVar1 - *(int *)(param_1 + 0x10)) + 1,
                   uVar3);
      FUN_00883e75(*(undefined4 *)(param_1 + 0x18),local_10);
      FUN_0087cfb6();
      return 0;
    }
    FUN_00883e75(*(undefined4 *)(param_1 + 0x18),&DAT_00402c3c);
  }
  return 0;
}

