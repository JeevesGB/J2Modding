// FUN_00697ca0 at 00697ca0

void __fastcall FUN_00697ca0(int param_1)

{
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_00697ca0(*(int *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(char **)(param_1 + 0x94) = "NULLPROC";
  return;
}

