// FUN_0048bd17 at 0048bd17

void FUN_0048bd17(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  void *extraout_ECX;
  int *piVar3;
  int unaff_EDI;
  
  for (piVar3 = *(int **)(in_EAX + 0x130); piVar3 != *(int **)(in_EAX + 0x134); piVar3 = piVar3 + 1)
  {
    if (*piVar3 == unaff_EDI) {
      FUN_004951dc(unaff_EDI);
      break;
    }
  }
  for (puVar1 = *(undefined4 **)(in_EAX + 0x1e4); puVar1 != *(undefined4 **)(in_EAX + 0x1e8);
      puVar1 = puVar1 + 1) {
    piVar3 = (int *)*puVar1;
    if (*piVar3 == unaff_EDI) goto LAB_0048bd5a;
  }
  piVar3 = (int *)0x0;
LAB_0048bd5a:
  if (*(int **)(in_EAX + 300) == piVar3) {
    *(undefined4 *)(in_EAX + 300) = 0;
  }
  FUN_00485f9f(unaff_EDI);
  iVar2 = FUN_004926ef(*(void **)(in_EAX + 0x10),unaff_EDI);
  if (iVar2 == 0) {
    return;
  }
  FUN_00492140(extraout_ECX);
  return;
}

