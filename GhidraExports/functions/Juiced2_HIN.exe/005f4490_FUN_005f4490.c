// FUN_005f4490 at 005f4490

void __fastcall FUN_005f4490(int param_1)

{
  int *piVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  if (DAT_0079d910 != param_1) {
    piVar1 = *(int **)(*(int *)(unaff_EDI + 0x7a0) + 8);
    DAT_0079d910 = param_1;
    (**(code **)(*piVar1 + 0xe4))(piVar1,0x38,param_1);
  }
  if (DAT_0079d91c != unaff_ESI) {
    piVar1 = *(int **)(*(int *)(unaff_EDI + 0x7a0) + 8);
    DAT_0079d91c = unaff_ESI;
    (**(code **)(*piVar1 + 0xe4))(piVar1,0x3b);
  }
  if (DAT_0079d918 != unaff_ESI) {
    piVar1 = *(int **)(*(int *)(unaff_EDI + 0x7a0) + 8);
    DAT_0079d918 = unaff_ESI;
    (**(code **)(*piVar1 + 0xe4))(piVar1,0x3a);
  }
  return;
}

