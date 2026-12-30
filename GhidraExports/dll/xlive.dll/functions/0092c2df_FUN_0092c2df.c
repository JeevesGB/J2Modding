// FUN_0092c2df at 0092c2df

void __fastcall FUN_0092c2df(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x180) = 1;
  do {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc));
    if (iVar1 == 0) {
      return;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc));
    if (iVar1 == -0x7789f797) {
      Sleep(500);
      iVar1 = GetSystemMetrics(0);
      *(int *)(param_1 + 0x10) = iVar1;
      iVar1 = GetSystemMetrics(1);
      *(int *)(param_1 + 0x14) = iVar1;
      iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x40))
                        (*(int **)(param_1 + 0xc),(int *)(param_1 + 0x10));
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x180) = 0;
        return;
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < 3);
  return;
}

