// FUN_004d74f7 at 004d74f7

void FUN_004d74f7(int *param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EDI;
  ulonglong uVar3;
  
  piVar1 = param_1;
  param_1 = (int *)0x0;
  if (*(int *)(unaff_EDI + 0x194) - *(int *)(unaff_EDI + 400) >> 2 != 0) {
    do {
      iVar2 = FUN_00553e50(unaff_EDI);
      uVar3 = FUN_006bc496();
      if ((int)uVar3 == 0) {
        iVar2 = FUN_0056a1a0((char *)(iVar2 + 0x110),0);
        *piVar1 = iVar2;
        *(undefined4 *)(iVar2 + 0x160) = 0;
      }
      else if ((int)uVar3 == 1) {
        iVar2 = FUN_0056a1a0((char *)(iVar2 + 0x110),0);
        piVar1[1] = iVar2;
        *(uint *)(iVar2 + 0x154) = *(uint *)(iVar2 + 0x154) & 0xfffffbff;
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < (int *)(*(int *)(unaff_EDI + 0x194) - *(int *)(unaff_EDI + 400) >> 2));
  }
  return;
}

