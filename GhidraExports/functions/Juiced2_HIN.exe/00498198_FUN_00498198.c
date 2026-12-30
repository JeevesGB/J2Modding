// FUN_00498198 at 00498198

int * FUN_00498198(int param_1)

{
  int in_EAX;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int local_10 [3];
  
  piVar3 = (int *)(in_EAX + 0xc);
  uVar1 = 0;
  if (*(int *)(in_EAX + 0x10) - *piVar3 >> 3 != 0) {
    piVar4 = (int *)*piVar3;
    piVar2 = piVar4;
    do {
      if (*piVar2 == param_1) {
        piVar4 = piVar4 + uVar1 * 2;
        if (param_1 == 0) {
          return piVar4;
        }
        goto LAB_0049821b;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 2;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 0x10) - (int)piVar4 >> 3));
  }
  if (param_1 != 0) {
    FUN_0056f0c0();
  }
  local_10[0] = param_1;
  if (param_1 != 0) {
    FUN_0056f0c0();
  }
  local_10[1] = 0;
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  FUN_00499276(local_10);
  piVar4 = (int *)(*piVar3 + -8 + (*(int *)(in_EAX + 0x10) - *piVar3 >> 3) * 8);
  if (param_1 != 0) {
    FUN_0056f0d0();
LAB_0049821b:
    FUN_0056f0d0();
  }
  return piVar4;
}

