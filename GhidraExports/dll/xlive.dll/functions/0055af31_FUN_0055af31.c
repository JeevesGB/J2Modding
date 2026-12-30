// FUN_0055af31 at 0055af31

void __fastcall FUN_0055af31(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 4) + uVar2 * 4);
      if (*piVar1 != 0) {
        FUN_005431b5(*piVar1);
        *(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 8));
  }
  FUN_009a4f13();
  return;
}

