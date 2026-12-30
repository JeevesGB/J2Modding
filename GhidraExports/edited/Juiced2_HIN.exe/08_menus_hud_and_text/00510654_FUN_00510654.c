// FUN_00510654 at 00510654

void FUN_00510654(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_00552b00((int)param_1,"SelEvent",&PTR_vftable_007801b0);
  piVar1 = FUN_005516a0(param_1,"SelEvent");
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0056a1a0("Menu",0);
    if (iVar2 != 0) {
      FUN_00553b70(iVar2);
    }
  }
  return;
}

