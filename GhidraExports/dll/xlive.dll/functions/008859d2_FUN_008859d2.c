// FUN_008859d2 at 008859d2

void __thiscall FUN_008859d2(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_00557018(*(undefined4 *)(param_1 + 0x28),param_2);
  uVar1 = FUN_0094552b(L"XuiMultilineEdit");
  iVar2 = FUN_0093eb31(*(undefined4 *)(param_1 + 0x24),uVar1);
  if (iVar2 != 0) {
    iVar2 = FUN_00958894(iVar2);
    if (iVar2 == 0) {
      FUN_00557018(*(undefined4 *)(param_1 + 0x24),param_2);
    }
  }
  FUN_0087d02c(param_2);
  return;
}

