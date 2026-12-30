// FUN_005c03f0 at 005c03f0

void __fastcall FUN_005c03f0(int param_1)

{
  int iVar1;
  int *unaff_EDI;
  undefined4 local_4;
  
  iVar1 = FUN_005cf450(&local_4);
  if (iVar1 == *(int *)(param_1 + 0x94)) {
    *unaff_EDI = 0;
    return;
  }
  iVar1 = *(int *)(iVar1 + 0x14);
  *unaff_EDI = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  return;
}

