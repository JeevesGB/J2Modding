// FUN_005c5660 at 005c5660

undefined4 FUN_005c5660(void)

{
  int unaff_ESI;
  undefined4 *unaff_EDI;
  
  if (*(int *)(unaff_ESI + 0xc) == 0) {
    *unaff_EDI = 0;
    return 0;
  }
  InterlockedIncrement
            ((LONG *)(*(int *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 4) + 4) + 8 +
                     *(int *)(unaff_ESI + 0xc)));
  *unaff_EDI = *(undefined4 *)(unaff_ESI + 0xc);
  return 1;
}

