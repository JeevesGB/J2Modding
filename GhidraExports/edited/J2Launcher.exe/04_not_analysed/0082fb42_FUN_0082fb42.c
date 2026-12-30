// FUN_0082fb42 at 0082fb42

int * FUN_0082fb42(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  iVar2 = extraout_ECX[1];
  puVar3 = *(undefined4 **)(unaff_EBP + 8);
  if (iVar2 == puVar3[1]) {
    iVar4 = FUN_0082f749(*puVar3);
    if (iVar4 < 0) {
      iVar4 = *extraout_ECX;
      *(int *)(unaff_EBP + -0x10) = iVar2;
      *(int *)(unaff_EBP + -0x14) = iVar4;
      piVar1 = (int *)(iVar4 + 0xc);
      *piVar1 = *piVar1 + 1;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      FUN_0082fa59(puVar3);
      FUN_0082fb42(unaff_EBP + -0x14);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      extraout_ECX[1] = 1 - extraout_ECX[1];
      FUN_0082fa94();
    }
    else {
      FUN_0082f98e();
      FUN_0082f8d0(*puVar3);
    }
  }
  else {
    FUN_0082f98e();
    FUN_0082f86b(*puVar3);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

