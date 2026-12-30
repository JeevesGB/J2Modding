// FUN_008f311f at 008f311f

void __thiscall FUN_008f311f(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  if ((*(uint *)(param_1 + 4) & 0x4000000) != 0) {
    uVar2 = 0;
    piVar1 = (int *)(param_1 + 0xa2c);
    do {
      if (((piVar1[-1] != 0) || (*piVar1 != 0)) && (param_2 == 0)) {
        FUN_0090371e(uVar2 + 1,1,1);
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 0x10;
    } while (uVar2 < 4);
  }
  return;
}

