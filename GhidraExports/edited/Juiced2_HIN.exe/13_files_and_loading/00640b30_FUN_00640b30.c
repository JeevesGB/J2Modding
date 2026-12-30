// FUN_00640b30 at 00640b30

void __fastcall FUN_00640b30(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 8))(*(undefined4 *)(param_1 + 0x10));
  }
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0x14))
            (*(int *)(param_1 + 0x1c) + iVar1,*(undefined4 *)(param_1 + 0x18));
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0xc))(*(undefined4 *)(param_1 + 0x10));
  }
  return;
}

