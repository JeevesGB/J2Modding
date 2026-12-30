// FUN_00517ff3 at 00517ff3

void FUN_00517ff3(void)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int unaff_EDI;
  
  *(int *)(in_EAX + 0x14) = unaff_EDI;
  piVar2 = (int *)FUN_00409b54();
  iVar1 = *piVar2;
  FUN_00499328();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00409b54();
    FUN_005239db(*piVar2,(undefined4 *)0x9,unaff_EDI);
    FUN_00499328();
  }
  return;
}

