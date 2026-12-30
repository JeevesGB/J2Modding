// FUN_0062cee0 at 0062cee0

void FUN_0062cee0(float *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int unaff_ESI;
  int *unaff_EDI;
  
  unaff_EDI[4] = unaff_ESI;
  iVar1 = FUN_00694ff0(unaff_ESI);
  iVar2 = FUN_00694ff0(unaff_ESI);
  iVar3 = FUN_00694ff0(unaff_ESI);
  iVar4 = FUN_00694ff0(unaff_ESI);
  unaff_EDI[3] = iVar4;
  *unaff_EDI = iVar1;
  unaff_EDI[1] = iVar2;
  unaff_EDI[2] = iVar3;
  FUN_00694ef0(iVar1,iVar2);
  FUN_00694ef0(iVar2,iVar3);
  FUN_00694ef0(iVar3,iVar4);
  FUN_0062d0c0(extraout_ECX,param_1,unaff_EDI);
  return;
}

