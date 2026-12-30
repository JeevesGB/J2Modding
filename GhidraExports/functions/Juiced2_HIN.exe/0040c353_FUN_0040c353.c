// FUN_0040c353 at 0040c353

void FUN_0040c353(void)

{
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    InterlockedDecrement((LONG *)(*unaff_ESI + 4));
    *unaff_ESI = 0;
  }
  return;
}

