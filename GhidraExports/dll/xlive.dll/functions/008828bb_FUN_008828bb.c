// FUN_008828bb at 008828bb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008828bb(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0087d02c(1);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x124),0);
  if (*(int *)(param_1 + 0x13d0) == 0) {
    FUN_00879f08(*(undefined4 *)(param_1 + 4),param_3);
  }
  else {
    _DAT_00a7932c = param_3;
    *(int *)(param_1 + 0x13d0) = 0;
    iVar1 = FUN_00938621(*(undefined1 *)(DAT_00a7900c + 0x6b8));
    if (iVar1 != 0) {
      uVar2 = FUN_0094552b(L"XuiButton");
      iVar3 = FUN_0093eb31(iVar1,uVar2);
      if (iVar3 != 0) {
        FUN_008821fd(iVar1,0xff);
      }
    }
  }
  return;
}

