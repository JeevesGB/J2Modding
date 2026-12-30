// FUN_005f4440 at 005f4440

void __fastcall FUN_005f4440(int param_1)

{
  int *piVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  if (DAT_0079d90c != param_1) {
    piVar1 = *(int **)(*(int *)(unaff_EDI + 0x7a0) + 8);
    DAT_0079d90c = param_1;
    (**(code **)(*piVar1 + 0xe4))(piVar1,0x37,param_1);
  }
  if (DAT_0079d904 != unaff_ESI) {
    piVar1 = *(int **)(*(int *)(unaff_EDI + 0x7a0) + 8);
    DAT_0079d904 = unaff_ESI;
    (**(code **)(*piVar1 + 0xe4))(piVar1,0x35);
  }
  return;
}

