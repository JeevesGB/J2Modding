// FUN_006b4b5f at 006b4b5f

int __cdecl FUN_006b4b5f(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  uint *puVar4;
  int *piVar5;
  
  piVar1 = param_3;
  if ((param_1 == param_3) || (iVar2 = FUN_006b47ab(param_1,param_3), iVar2 == 0)) {
    iVar2 = param_2 / 0x1c + 1 + *param_3;
    if (((iVar2 <= param_3[1]) || (iVar2 = FUN_006b3a07((int)param_3,iVar2), iVar2 == 0)) &&
       ((param_2 < 0x1c || (iVar2 = FUN_006b3b21(param_3,param_2 / 0x1c), iVar2 == 0)))) {
      if (param_2 % 0x1c != 0) {
        puVar4 = (uint *)param_3[3];
        bVar3 = (byte)(param_2 % 0x1c);
        iVar2 = *param_3;
        param_3 = (int *)0x0;
        param_1 = (int *)0x0;
        if (0 < iVar2) {
          do {
            piVar5 = (int *)(*puVar4 >> (0x1c - bVar3 & 0x1f) & (1 << (bVar3 & 0x1f)) - 1U);
            *puVar4 = (*puVar4 << (bVar3 & 0x1f) | (uint)param_3) & 0xfffffff;
            puVar4 = puVar4 + 1;
            param_1 = (int *)((int)param_1 + 1);
            param_3 = piVar5;
          } while ((int)param_1 < *piVar1);
          if (piVar5 != (int *)0x0) {
            *(int **)(piVar1[3] + *piVar1 * 4) = piVar5;
            *piVar1 = *piVar1 + 1;
          }
        }
      }
      FUN_006b3894(piVar1);
      iVar2 = 0;
    }
  }
  return iVar2;
}

