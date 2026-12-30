// FUN_004c3aef at 004c3aef

int * FUN_004c3aef(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  for (piVar1 = DAT_007a92a0;
      (piVar2 = DAT_007a92a4, piVar1 != DAT_007a92a4 && (piVar2 = piVar1, *piVar1 != param_1));
      piVar1 = piVar1 + 0x9df) {
  }
  return piVar2;
}

