// FUN_004aae53 at 004aae53

void FUN_004aae53(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  uint uVar4;
  int *unaff_EDI;
  
  uVar4 = 0;
  FUN_00555530(0);
  iVar3 = *unaff_EDI;
  if (0 < (int)(unaff_EDI[1] - iVar3 & 0xfffffffcU)) {
    do {
      piVar1 = *(int **)(iVar3 + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        bVar2 = FUN_0046aa20(param_1,piVar1);
        if (CONCAT31(extraout_var,bVar2) != 0) {
          FUN_00555530(uVar4);
        }
      }
      iVar3 = *unaff_EDI;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < unaff_EDI[1] - iVar3 >> 2);
  }
  return;
}

