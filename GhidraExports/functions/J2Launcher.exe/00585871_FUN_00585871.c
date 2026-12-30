// FUN_00585871 at 00585871

void FUN_00585871(undefined4 param_1,uint param_2)

{
  int iVar1;
  int unaff_EDI;
  
  FUN_005850dc();
  for (iVar1 = *(int *)(unaff_EDI + 4); iVar1 != *(int *)(unaff_EDI + 8); iVar1 = iVar1 + 8) {
    if ((*(uint *)(iVar1 + 4) & param_2) == param_2) {
      FUN_005855c4(iVar1);
    }
  }
  FUN_007f793e();
  return;
}

