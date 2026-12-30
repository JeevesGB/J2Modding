// FUN_0096ee06 at 0096ee06

void FUN_0096ee06(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d436c(0x75,param_2);
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_004f683b(*param_2,iVar2,*(undefined1 *)(iVar2 + param_1));
    if (iVar1 < 0) {
      return;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x75);
  return;
}

