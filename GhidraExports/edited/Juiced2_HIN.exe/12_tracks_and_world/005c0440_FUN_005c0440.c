// FUN_005c0440 at 005c0440

void __fastcall FUN_005c0440(int param_1)

{
  code *pcStack00000004;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    pcStack00000004 = *(code **)(param_1 + 0xa0);
    if (pcStack00000004 != (code *)0x0) {
      (*pcStack00000004)();
      FUN_005bb990(*(int **)(param_1 + 0x14));
      return;
    }
    FUN_005bb990(*(int **)(param_1 + 0x14));
  }
  return;
}

