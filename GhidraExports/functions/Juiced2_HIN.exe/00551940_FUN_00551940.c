// FUN_00551940 at 00551940

bool FUN_00551940(char *param_1)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  
  if ((param_1 != (char *)0x0) &&
     (piVar3 = *(int **)(in_EAX + 0x70), piVar3 != *(int **)(in_EAX + 0x74))) {
    do {
      iVar1 = __stricmp((char *)(*piVar3 + 8),param_1);
      if (iVar1 == 0) {
        iVar1 = *piVar3;
        bVar4 = true;
        if (iVar1 == 0) goto LAB_00551974;
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
        goto LAB_00551972;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_EAX + 0x74));
  }
  iVar1 = 0;
LAB_00551972:
  bVar4 = iVar1 == 0;
LAB_00551974:
  if (iVar1 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return !bVar4;
}

