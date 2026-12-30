// FUN_008b9080 at 008b9080

undefined4 __thiscall FUN_008b9080(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 4) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 8) + 0xc);
    do {
      if ((piVar1[-1] != 0) && (*piVar1 == param_2)) {
        return 1;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 5;
    } while (uVar2 < *(uint *)(param_1 + 4));
  }
  return 0;
}

