// FUN_00761444 at 00761444

void FUN_00761444(int param_1)

{
  code *pcVar1;
  
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 8) != 0) &&
       (pcVar1 = *(code **)(*(int *)(param_1 + 8) + 8), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1);
    }
    FUN_0076374b(param_1);
  }
  return;
}

