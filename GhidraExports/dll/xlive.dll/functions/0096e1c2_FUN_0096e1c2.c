// FUN_0096e1c2 at 0096e1c2

void FUN_0096e1c2(int *param_1,code *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    if ((param_2 != (code *)0x0) && (0 < *param_1)) {
      do {
        (*param_2)((int)param_1 + param_1[1] * iVar1 + 8);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *param_1);
    }
    FUN_00936e40(param_1);
  }
  return;
}

