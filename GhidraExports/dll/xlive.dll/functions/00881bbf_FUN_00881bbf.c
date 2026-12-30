// FUN_00881bbf at 00881bbf

undefined4 FUN_00881bbf(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  if (*(uint *)(param_2 + 0x1e00) != 0) {
    piVar3 = (int *)(param_2 + 0x2c);
    do {
      if (*piVar3 != 0) {
        param_2 = uVar2 * 0x30 + param_2;
        if (param_2 == 0) {
          return 0x57;
        }
        uVar1 = FUN_00881acc(param_1,param_2 + 8,param_3,param_4);
        return uVar1;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 0xc;
    } while (uVar2 < *(uint *)(param_2 + 0x1e00));
  }
  return 0x57;
}

