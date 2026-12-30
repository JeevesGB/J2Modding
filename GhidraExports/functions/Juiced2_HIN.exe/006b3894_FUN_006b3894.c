// FUN_006b3894 at 006b3894

void __cdecl FUN_006b3894(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (0 < iVar1) {
    do {
      if (*(int *)(param_1[3] + -4 + *param_1 * 4) != 0) break;
      iVar1 = *param_1 + -1;
      *param_1 = iVar1;
    } while (0 < iVar1);
    iVar1 = *param_1;
  }
  if (iVar1 == 0) {
    param_1[2] = 0;
  }
  return;
}

