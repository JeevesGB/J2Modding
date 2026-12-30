// FUN_008ab9e2 at 008ab9e2

void __fastcall FUN_008ab9e2(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar1 = FUN_008a9a39(*(undefined4 *)(iVar1 + 0x7cc),*(undefined4 *)(iVar1 + 2000),
                       *(undefined4 *)(iVar1 + 0x7d4),*(undefined4 *)(iVar1 + 0x7d8));
  if (iVar1 != 0) {
    FUN_00883e75(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(iVar1 + 0x18));
  }
  return;
}

