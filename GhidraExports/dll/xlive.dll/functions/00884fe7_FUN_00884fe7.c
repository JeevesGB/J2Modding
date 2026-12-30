// FUN_00884fe7 at 00884fe7

int * __thiscall FUN_00884fe7(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = param_1;
  if (param_1[0x780] != 0) {
    do {
      if ((param_2 == *piVar2) && (param_3 == piVar2[1])) {
        return param_1 + uVar1 * 0xc;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 0xc;
    } while (uVar1 < (uint)param_1[0x780]);
  }
  return (int *)0x0;
}

