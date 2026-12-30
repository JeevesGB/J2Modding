// FUN_0041670f at 0041670f

void FUN_0041670f(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EDI;
  
  piVar3 = unaff_EDI + 3;
  iVar2 = 5;
  do {
    iVar1 = *(int *)(*piVar3 + 0xfc);
    if ((iVar1 != 0) && (*(int *)(*piVar3 + 0xfc) = 0, iVar1 != 0)) {
      FUN_0056f0d0();
    }
    piVar3 = piVar3 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_005ede80(*unaff_EDI);
  FUN_00401333(4,1,FUN_0040c61c);
  FUN_00401333(4,5,FUN_0040c332);
  FUN_00401333(8,5,FUN_0040c66e);
  FUN_0041822f();
  FUN_0040c332(unaff_EDI);
  return;
}

