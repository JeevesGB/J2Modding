// FUN_0045a6f5 at 0045a6f5

void __fastcall FUN_0045a6f5(int param_1)

{
  int iVar1;
  int local_8;
  
  if (*(int *)(*(int *)(param_1 + 0x14) + 0x30) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x1a8);
    if (iVar1 != 0) {
      local_8 = param_1;
      FUN_0056f0c0();
    }
    local_8 = iVar1;
    FUN_00665f90(*(int *)(*(int *)(param_1 + 0x14) + 0x30),&local_8);
    if (iVar1 != 0) {
      FUN_0056f0d0();
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 8) = 0;
  return;
}

