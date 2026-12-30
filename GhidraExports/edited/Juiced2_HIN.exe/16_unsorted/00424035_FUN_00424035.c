// FUN_00424035 at 00424035

void FUN_00424035(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *unaff_ESI;
  
  piVar4 = param_3;
  if ((unaff_ESI[1] - *unaff_ESI & 0xfffffffcU) != 0) {
    unaff_ESI[1] = *unaff_ESI;
  }
  iVar2 = *(int *)(DAT_007a08e8 + 0x39c);
  param_3 = (int *)0x0;
  if (0 < (int)(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) & 0xfffffffcU)) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x10) + (int)param_3 * 4);
      iVar3 = *piVar1;
      if ((*(int *)(iVar3 + 0x20) == *piVar4) && (*(int *)(iVar3 + 0x1c) == param_2)) {
        FUN_0042a6cb(piVar1);
      }
      param_3 = (int *)((int)param_3 + 1);
    } while ((int)param_3 < *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) >> 2);
  }
  if ((unaff_ESI[1] - *unaff_ESI & 0xfffffffcU) == 0) {
    FUN_004320d2();
  }
  return;
}

