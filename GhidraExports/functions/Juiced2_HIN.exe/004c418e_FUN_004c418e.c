// FUN_004c418e at 004c418e

int * FUN_004c418e(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  for (piVar1 = DAT_007a92f8;
      (piVar2 = DAT_007a92fc, piVar1 != DAT_007a92fc && (piVar2 = piVar1, *piVar1 != param_1));
      piVar1 = piVar1 + 0x2e) {
  }
  return piVar2;
}

