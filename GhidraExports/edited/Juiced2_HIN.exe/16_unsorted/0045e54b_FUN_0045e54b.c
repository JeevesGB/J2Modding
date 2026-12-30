// FUN_0045e54b at 0045e54b

void FUN_0045e54b(void)

{
  int iVar1;
  int in_EAX;
  int unaff_ESI;
  
  *(int *)(unaff_ESI + 0x98) = in_EAX;
  if (in_EAX != 0) {
    if (in_EAX == 1) {
      FUN_0045b414();
      goto LAB_0045e569;
    }
    if ((in_EAX < 2) || (3 < in_EAX)) goto LAB_0045e569;
  }
  FUN_0045b3b2();
LAB_0045e569:
  iVar1 = *(int *)(unaff_ESI + 0x270);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x70) = 0;
    *(undefined4 *)(iVar1 + 0xf4) = 0;
  }
  if (*(int *)(unaff_ESI + 0x30c) != 0) {
    FUN_0048210c(1);
  }
  return;
}

