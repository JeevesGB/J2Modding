// FUN_005cf370 at 005cf370

void __fastcall FUN_005cf370(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x14) + 8);
  piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 0xc);
  if (piVar2 != piVar1) {
    while (*piVar2 != *(int *)(param_1 + 0x10)) {
      piVar2 = piVar2 + 1;
      if (piVar2 == piVar1) {
        return;
      }
    }
    FUN_005cea60(piVar2 + 1,piVar2);
    if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x10))(1);
    }
  }
  return;
}

