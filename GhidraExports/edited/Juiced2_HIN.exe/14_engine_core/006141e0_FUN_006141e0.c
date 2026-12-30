// FUN_006141e0 at 006141e0

void FUN_006141e0(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int local_8 [2];
  
  piVar3 = &DAT_007afdf8;
  do {
    if ((piVar3[-5] != 0) && (piVar3[-1] == 2)) {
      iVar2 = (**(code **)(*(int *)piVar3[-6] + 0x1c))((int *)piVar3[-6],local_8,4,1);
      if (iVar2 == 0) {
        fVar1 = (float)local_8[0];
        if (local_8[0] < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        piVar3[-2] = piVar3[-5];
        piVar3[-1] = 0;
        piVar3[-4] = (int)(fVar1 * 0.03125);
        piVar3[-3] = (int)fVar1;
      }
    }
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      piVar3[-5] = 0;
      piVar3[-1] = 0;
      piVar3[-4] = -0x40000000;
    }
    piVar3 = piVar3 + 7;
  } while ((int)piVar3 < 0x7b1d78);
  return;
}

