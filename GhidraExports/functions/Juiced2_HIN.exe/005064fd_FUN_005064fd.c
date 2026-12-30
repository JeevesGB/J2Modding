// FUN_005064fd at 005064fd

void FUN_005064fd(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_00552b00((int)param_1,"ViewGoals",&PTR_vftable_0077fd48);
  piVar1 = FUN_005516a0(param_1,"ViewGoals");
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0056a1a0("Menu",0);
    iVar3 = FUN_0056a1a0("Info_Menu",0);
    iVar4 = FUN_0056a1a0("ShadowMenu",0);
    iVar5 = FUN_0056a1a0("Swish_Menu",0);
    iVar6 = FUN_0056a1a0("Bonus_Menu",0);
    FUN_00553b70(iVar2);
    FUN_00553b70(iVar3);
    FUN_00553b70(iVar4);
    FUN_00553b70(iVar5);
    if (iVar6 != 0) {
      FUN_00553b70(iVar6);
    }
  }
  return;
}

