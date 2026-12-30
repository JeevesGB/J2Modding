// FUN_00480811 at 00480811

void FUN_00480811(int *param_1)

{
  int iVar1;
  bool bVar2;
  int *in_EAX;
  undefined3 extraout_var;
  int *piVar3;
  int *piVar4;
  
  for (; in_EAX != param_1; in_EAX = in_EAX + 1) {
    iVar1 = *in_EAX;
    piVar3 = in_EAX;
    while( true ) {
      piVar4 = piVar3 + -1;
      bVar2 = FUN_0046716c(iVar1,*piVar4);
      if (CONCAT31(extraout_var,bVar2) == 0) break;
      *piVar3 = *piVar4;
      piVar3 = piVar4;
    }
    *piVar3 = iVar1;
  }
  return;
}

