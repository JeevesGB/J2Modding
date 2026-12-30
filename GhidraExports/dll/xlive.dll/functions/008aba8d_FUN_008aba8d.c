// FUN_008aba8d at 008aba8d

undefined4 __thiscall
FUN_008aba8d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *param_4 = 0;
  if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    iVar2 = FUN_0089d72b(*(undefined4 *)(param_1 + 4));
    if ((iVar2 != 0) &&
       (uVar3 = FUN_00889e93(*(undefined4 *)(param_1 + 4)), *(uint *)(param_1 + 0x10) <= uVar3)) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x28);
      iVar2 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
      FUN_0087dcf1(&local_10,*(undefined4 *)(param_1 + 0x1c),(iVar2 - *(int *)(param_1 + 0x10)) + 1,
                   uVar1);
      FUN_00883e75(*(undefined4 *)(param_1 + 0x18),local_10);
      FUN_0087cfb6();
      return 0;
    }
    FUN_00883e75(*(undefined4 *)(param_1 + 0x18),&DAT_00402c3c);
  }
  return 0;
}

