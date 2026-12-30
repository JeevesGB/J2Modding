// FUN_005f7780 at 005f7780

void FUN_005f7780(byte param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *local_4;
  
  piVar2 = DAT_007af98c;
  for (piVar4 = DAT_007af988; piVar4 != piVar2; piVar4 = piVar4 + 6) {
    if (*piVar4 != 0) {
      piVar1 = *(int **)(*piVar4 + 0x1c);
      local_4 = piVar1;
      if (piVar1 != (int *)0x0) {
        InterlockedIncrement(piVar1 + 1);
      }
      FUN_0061fa60((uint)param_1,(int *)&local_4);
      if ((piVar1 != (int *)0x0) &&
         (uVar3 = InterlockedDecrement(piVar1 + 1), (uVar3 & 0x3fff) == 0)) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

