// FUN_0062d2e0 at 0062d2e0

int FUN_0062d2e0(int param_1)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int local_4;
  
  local_4 = *in_EAX;
  iVar1 = (in_EAX[1] - local_4) / 0x44;
  iVar5 = 0;
  if (0 < iVar1) {
    piVar4 = (int *)(local_4 + 0x20);
    do {
      iVar3 = 0;
      iVar2 = piVar4[1] - *piVar4 >> 2;
      if (0 < iVar2) {
        piVar6 = (int *)*piVar4;
        do {
          if (*piVar6 == param_1) {
            return local_4;
          }
          iVar3 = iVar3 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar3 < iVar2);
      }
      local_4 = local_4 + 0x44;
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 0x11;
    } while (iVar5 < iVar1);
  }
  return 0;
}

