// FUN_00847597 at 00847597

undefined4 __fastcall FUN_00847597(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xc) != 3) {
    *(undefined4 *)(param_1 + 0xc) = 3;
    FUN_00846e78();
    piVar1 = *(int **)(param_1 + 0x380);
    *(undefined4 *)(param_1 + 0x380) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(param_1 + 900);
    }
    (**(code **)(*DAT_00a63f48 + 0x78))(*(undefined2 *)(param_1 + 0x248));
  }
  return 0x8050003b;
}

