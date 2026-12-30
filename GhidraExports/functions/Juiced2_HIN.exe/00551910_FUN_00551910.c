// FUN_00551910 at 00551910

void __fastcall FUN_00551910(char *param_1)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int *unaff_ESI;
  
  piVar2 = FUN_00551890(param_1,in_EAX);
  if (piVar2 == (int *)0x0) {
    *unaff_ESI = 0;
  }
  else {
    iVar1 = *piVar2;
    *unaff_ESI = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      return;
    }
  }
  return;
}

