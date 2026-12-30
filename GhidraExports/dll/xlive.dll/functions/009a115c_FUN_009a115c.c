// FUN_009a115c at 009a115c

int __thiscall FUN_009a115c(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x14) != 0) {
    piVar2 = *(int **)(param_1 + 0x18);
    do {
      if (*piVar2 == param_2) {
        if (param_3 != (uint *)0x0) {
          *param_3 = uVar1;
        }
        return uVar1 * 0x10 + *(int *)(param_1 + 0x18);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (uVar1 < *(uint *)(param_1 + 0x14));
  }
  return 0;
}

