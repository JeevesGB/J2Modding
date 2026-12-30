// FUN_0062a400 at 0062a400

void FUN_0062a400(undefined *param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EDI;
  int iVar3;
  undefined *puVar4;
  
  iVar1 = in_EAX - unaff_EDI >> 2;
  iVar2 = (iVar1 + -2) / 2;
  while( true ) {
    iVar3 = *(int *)(unaff_EDI + iVar2 * 4);
    puVar4 = param_1;
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    }
    FUN_0062a450(unaff_EDI,iVar1,iVar3,puVar4);
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return;
}

