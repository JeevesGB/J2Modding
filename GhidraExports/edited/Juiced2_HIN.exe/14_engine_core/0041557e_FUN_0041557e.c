// FUN_0041557e at 0041557e

void __fastcall FUN_0041557e(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_c [2];
  
  iVar2 = param_3;
  if (*(int *)(param_2 + 0x658) != 0) {
    piVar3 = (int *)(param_2 + 0x66c);
    param_3 = 5;
    do {
      iVar5 = *piVar3;
      if (iVar5 != 0) {
        local_c[0] = iVar5 + 0x30c;
        local_c[1] = iVar5 + 0x328;
        uVar6 = 0;
        do {
          piVar1 = (int *)local_c[uVar6];
          if ((*piVar1 == 2) && (piVar1[3] == iVar2)) {
            *(undefined4 *)(iVar5 + 4) = 0;
            piVar1[3] = 0;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < 2);
      }
      piVar3 = piVar3 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    piVar3 = (int *)(param_2 + 0x748);
    iVar5 = 5;
    do {
      iVar4 = 10;
      do {
        if (*piVar3 == iVar2) {
          *piVar3 = 0;
        }
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

