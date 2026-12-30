// FUN_004f9ff8 at 004f9ff8

void FUN_004f9ff8(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = DAT_007a08e8;
  if ((*(int *)(DAT_007a08e8 + 0x41c) != 9) && (*(int *)(DAT_007a08e8 + 0x41c) != 10)) {
    iVar2 = 0;
    piVar3 = param_1;
    do {
      if (*piVar3 == 0) {
        piVar3 = param_1 + iVar2 * 5;
        goto LAB_004fa02a;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar2 < 10);
    piVar3 = (int *)0x0;
LAB_004fa02a:
    if (piVar3 != (int *)0x0) {
      piVar3[2] = param_3;
      piVar3[3] = param_4;
      *piVar3 = 1;
      piVar3[1] = param_2;
      piVar3[4] = param_5;
      if (*(int *)(iVar1 + 0x41c) == 6) {
        FUN_00428a3f();
        FUN_00428ac5();
      }
      param_1[0x32] = 1;
    }
  }
  return;
}

