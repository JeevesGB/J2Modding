// FUN_00900f34 at 00900f34

undefined4 __thiscall FUN_00900f34(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_008f0cd4(param_1);
  piVar2 = *(int **)(param_1 + 0x3e4);
  piVar3 = (int *)(param_1 + 0x3e4);
  if (piVar2 != (int *)0x0) {
    do {
      piVar1 = piVar2;
      piVar2 = piVar1;
      if (param_3 == piVar1 + 0x1c) break;
      piVar2 = (int *)*piVar1;
      piVar3 = piVar1;
    } while (piVar2 != (int *)0x0);
    if (piVar2 != (int *)0x0) {
      if (piVar2[1] == param_2) {
        *piVar3 = *piVar2;
        *(int *)(param_1 + 1000) = *(int *)(param_1 + 1000) + 1;
        FUN_00900e0b(piVar2);
        uVar4 = 0;
      }
      else {
        uVar4 = 0x2726;
      }
      FUN_008f15a5();
      return uVar4;
    }
  }
  FUN_008f15a5();
  return 0x2726;
}

