// FUN_0044f6bb at 0044f6bb

void __fastcall FUN_0044f6bb(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)**(int **)(param_1 + 4);
  if (piVar1 != *(int **)(param_1 + 4)) {
    do {
      if (((int *)piVar1[2])[3] == 0) {
        (**(code **)(*(int *)piVar1[2] + 0x18))(param_1);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 4));
  }
  return;
}

