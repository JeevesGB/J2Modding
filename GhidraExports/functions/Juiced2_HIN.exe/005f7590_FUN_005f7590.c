// FUN_005f7590 at 005f7590

int FUN_005f7590(void)

{
  int *in_EAX;
  int iVar1;
  int unaff_EDI;
  
  iVar1 = *in_EAX;
  while( true ) {
    if (iVar1 == 0) {
      return 0x15;
    }
    iVar1 = (**(code **)(**(int **)(unaff_EDI + 0x79c) + 0x28))
                      (*(int **)(unaff_EDI + 0x79c),DAT_007a0d54,DAT_00781030,
                       *(undefined4 *)(unaff_EDI + 0x15c),1,3,iVar1);
    if (iVar1 == 0) break;
    iVar1 = in_EAX[1];
    in_EAX = in_EAX + 1;
  }
  return *in_EAX;
}

