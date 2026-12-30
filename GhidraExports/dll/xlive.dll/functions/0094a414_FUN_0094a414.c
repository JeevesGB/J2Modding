// FUN_0094a414 at 0094a414

void FUN_0094a414(int param_1,int param_2)

{
  int *piVar1;
  
  for (piVar1 = DAT_00ab7bb4;
      (piVar1 != (int *)0x0 && ((*piVar1 != param_1 || (piVar1[1] != param_2))));
      piVar1 = (int *)piVar1[5]) {
  }
  return;
}

