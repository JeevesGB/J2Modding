// FUN_006b4ce6 at 006b4ce6

void __cdecl FUN_006b4ce6(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (0 < param_2) {
    iVar1 = *param_1;
    if (iVar1 <= param_2) {
      FUN_006b3dc2(param_1);
      return;
    }
    puVar2 = (undefined4 *)param_1[3];
    iVar4 = 0;
    puVar3 = puVar2 + param_2;
    if (iVar1 != param_2 && -1 < iVar1 - param_2) {
      do {
        *puVar2 = *puVar3;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *param_1 - param_2);
    }
    for (; iVar4 < *param_1; iVar4 = iVar4 + 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *param_1 = *param_1 - param_2;
  }
  return;
}

