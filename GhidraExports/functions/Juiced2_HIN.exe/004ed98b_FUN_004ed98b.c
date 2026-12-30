// FUN_004ed98b at 004ed98b

void FUN_004ed98b(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int unaff_EDI;
  
  iVar1 = 0;
  piVar2 = (int *)(unaff_EDI + 0x3c);
  do {
    if (*piVar2 == param_3) {
      FUN_00555a00(iVar1);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 0x14);
  FUN_004ed9bc(unaff_EDI);
  return;
}

