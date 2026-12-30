// FUN_008d5a70 at 008d5a70

int __thiscall FUN_008d5a70(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x278);
  do {
    if (*piVar2 == param_2) {
      if (param_3 != (uint *)0x0) {
        *param_3 = uVar1;
      }
      return uVar1 * 0x168 + 0x270 + param_1;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 0x5a;
  } while (uVar1 < 4);
  return 0;
}

