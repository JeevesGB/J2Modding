// FUN_005d00d0 at 005d00d0

void FUN_005d00d0(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  iVar1 = in_EAX - unaff_EDI >> 2;
  iVar2 = (iVar1 + -2) / 2;
  while( true ) {
    puVar3 = *(undefined4 **)(unaff_EDI + iVar2 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(puVar3[1] + 4) + 8 + (int)puVar3));
    }
    FUN_005d0130(unaff_EDI,iVar1,puVar3);
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
  }
  return;
}

