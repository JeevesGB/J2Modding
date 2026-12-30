// FUN_006b3a97 at 006b3a97

undefined4 __cdecl FUN_006b3a97(int *param_1)

{
  int iVar1;
  int *piVar2;
  int **ppiVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_1 != (int *)0x0) {
    ppiVar3 = &param_1;
    piVar2 = param_1;
    do {
      iVar1 = FUN_006b3a5d(piVar2);
      if (iVar1 != 0) {
        if (iVar4 != 0) {
          ppiVar3 = &param_1;
          piVar2 = param_1;
          do {
            FUN_006b38ba(piVar2);
            ppiVar3 = ppiVar3 + 1;
            iVar4 = iVar4 + -1;
            piVar2 = *ppiVar3;
          } while (iVar4 != 0);
        }
        return 0xfffffffe;
      }
      ppiVar3 = ppiVar3 + 1;
      piVar2 = *ppiVar3;
      iVar4 = iVar4 + 1;
    } while (piVar2 != (int *)0x0);
  }
  return 0;
}

