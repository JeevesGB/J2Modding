// FUN_0089f578 at 0089f578

undefined4 __thiscall FUN_0089f578(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_20 [28];
  
  *param_3 = 1;
  if ((*(int *)(DAT_00a79ac0 + 0xcb0) == 0x30000) && (*(int *)(param_1 + 0x24) == 0)) {
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a79ac0 + 0xcc0),9);
    FUN_00883e75(*(undefined4 *)(param_1 + 0x28),uVar2);
    FUN_00557018(*(undefined4 *)(param_1 + 0x28),1);
  }
  uVar2 = FUN_0094552b(L"XuiControl");
  iVar3 = FUN_0093eb31(*(undefined4 *)(param_1 + 4),uVar2);
  if (iVar3 == 0) {
    uVar2 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_009386f7(param_2);
    FUN_0093793c(param_2,uVar1);
    uVar2 = FUN_009424db(iVar3,local_20);
  }
  return uVar2;
}

