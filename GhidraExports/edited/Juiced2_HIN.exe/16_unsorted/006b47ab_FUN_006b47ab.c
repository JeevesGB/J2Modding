// FUN_006b47ab at 006b47ab

int __cdecl FUN_006b47ab(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    if ((param_2[1] < *param_1) && (iVar1 = FUN_006b3a07((int)param_2,*param_1), iVar1 != 0)) {
      return iVar1;
    }
    puVar3 = (undefined4 *)param_1[3];
    puVar2 = (undefined4 *)param_2[3];
    iVar1 = 0;
    if (0 < *param_1) {
      do {
        *puVar2 = *puVar3;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *param_1);
    }
    for (; iVar1 < *param_2; iVar1 = iVar1 + 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *param_2 = *param_1;
    param_2[2] = param_1[2];
  }
  return 0;
}

