// FUN_0068d170 at 0068d170

void FUN_0068d170(void)

{
  int unaff_EDI;
  int *piVar1;
  float fVar2;
  int local_4;
  
  if (*(int *)(unaff_EDI + 0x698) != 0) {
    if ((*(int *)(unaff_EDI + 0x18c) != 0) &&
       ((**(code **)(*DAT_007a1020 + 0x40))(*(int *)(unaff_EDI + 0x18c),&local_4), local_4 != 3)) {
      return;
    }
    piVar1 = *(int **)(unaff_EDI + 0x68c);
    fVar2 = *(float *)(unaff_EDI + 0x690);
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    FUN_0068c5f0(unaff_EDI,piVar1,fVar2);
    *(undefined4 *)(unaff_EDI + 0x698) = 0;
  }
  return;
}

