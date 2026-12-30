// FUN_0062a020 at 0062a020

void FUN_0062a020(void)

{
  uint *in_EAX;
  uint *unaff_EDI;
  uint uVar1;
  
  for (; in_EAX != unaff_EDI; in_EAX = in_EAX + 1) {
    uVar1 = *in_EAX;
    if (uVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar1 + 4) + 4) + 8 + uVar1));
    }
    FUN_0062a2b0(uVar1);
  }
  return;
}

