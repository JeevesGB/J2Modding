// FUN_004c8fa1 at 004c8fa1

int * FUN_004c8fa1(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  for (piVar1 = DAT_007a8abc;
      (piVar2 = DAT_007a8ac0, piVar1 != DAT_007a8ac0 && (piVar2 = piVar1, *piVar1 != param_1));
      piVar1 = piVar1 + 0x23) {
  }
  return piVar2;
}

