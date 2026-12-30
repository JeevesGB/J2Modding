// FUN_0053ed30 at 0053ed30

undefined4 * FUN_0053ed30(undefined4 *param_1,undefined *param_2)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  iVar1 = (*(code *)param_2)(*param_1,param_1[1],*unaff_EDI,unaff_EDI[1]);
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_2)(*param_1,param_1[1],*unaff_ESI,unaff_ESI[1]);
    if (iVar1 != 0) {
      return param_1;
    }
    iVar1 = (*(code *)param_2)(*unaff_EDI,unaff_EDI[1],*unaff_ESI,unaff_ESI[1]);
    if (iVar1 != 0) {
      return unaff_ESI;
    }
  }
  else {
    iVar1 = (*(code *)param_2)(*unaff_EDI,unaff_EDI[1],*unaff_ESI,unaff_ESI[1]);
    if (iVar1 == 0) {
      iVar1 = (*(code *)param_2)(*param_1,param_1[1],*unaff_ESI,unaff_ESI[1]);
      if (iVar1 == 0) {
        return param_1;
      }
      return unaff_ESI;
    }
  }
  return unaff_EDI;
}

