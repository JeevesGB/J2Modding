// FUN_00544e50 at 00544e50

void FUN_00544e50(void)

{
  char cVar1;
  char *in_EAX;
  int unaff_ESI;
  int iVar2;
  
  if (*(int *)(unaff_ESI + 0x14c) != 0) {
    iVar2 = (unaff_ESI + 0x188) - (int)in_EAX;
    do {
      cVar1 = *in_EAX;
      in_EAX[iVar2] = cVar1;
      in_EAX = in_EAX + 1;
    } while (cVar1 != '\0');
    FUN_005c5950(*(int *)(unaff_ESI + 0x14c),
                 (int *)(*(int *)(*(int *)(unaff_ESI + 0x3c) + 0xcc) + 0xf4));
    if (*(int *)(unaff_ESI + 0x158) != 0) {
      FUN_0056f0d0();
    }
    iVar2 = *(int *)(unaff_ESI + 0x14c);
    if (*(int *)(iVar2 + 0xc) == 0) {
      *(undefined4 *)(unaff_ESI + 0x158) = 0;
      return;
    }
    InterlockedIncrement
              ((LONG *)(*(int *)(*(int *)(*(int *)(iVar2 + 0xc) + 4) + 4) + 8 +
                       *(int *)(iVar2 + 0xc)));
    *(undefined4 *)(unaff_ESI + 0x158) = *(undefined4 *)(iVar2 + 0xc);
  }
  return;
}

