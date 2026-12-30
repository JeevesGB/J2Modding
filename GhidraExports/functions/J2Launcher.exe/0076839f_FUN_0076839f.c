// FUN_0076839f at 0076839f

void FUN_0076839f(char *param_1)

{
  char cVar1;
  ushort *puVar2;
  code *pcVar3;
  undefined4 *unaff_ESI;
  
  while (cVar1 = *param_1, cVar1 == '\0') {
    puVar2 = *(ushort **)(param_1 + 8);
    if (puVar2 == (ushort *)0x0) goto LAB_007683ea;
    if ((*puVar2 & 0x306) != 0) goto LAB_007683d2;
    param_1 = (char *)(**(code **)(puVar2 + 8))();
  }
  if ('\0' < cVar1) {
    if (cVar1 < '\x04') {
LAB_007683d2:
      *unaff_ESI = 0;
      return;
    }
    if (cVar1 == '\x04') {
      if ((*(int *)(param_1 + 0x10) == 0) ||
         (pcVar3 = *(code **)(*(int *)(param_1 + 0x10) + 0xc), pcVar3 == (code *)0x0))
      goto LAB_007683d2;
      (*pcVar3)();
    }
    else if (cVar1 == '\x05') {
LAB_007683ea:
      FUN_00768157();
    }
    else if (cVar1 == '\x06') goto LAB_007683d2;
  }
  return;
}

