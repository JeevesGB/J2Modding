// FUN_00626e80 at 00626e80

void FUN_00626e80(int param_1)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(in_EAX + 0x84));
  if (*(int *)(param_1 + 0x170) != 0) {
    *(undefined4 *)(param_1 + 0x174) = 1;
  }
  iVar2 = 0;
  if (0 < (int)(*(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) & 0xfffffffcU)) {
    piVar4 = *(int **)(in_EAX + 8);
    piVar3 = piVar4;
    do {
      if (*piVar3 == param_1) {
        FUN_0056ca20((int)(in_EAX + 8),piVar4 + iVar2,piVar4 + iVar2 + 1);
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(in_EAX + 0x84));
        iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
        goto LAB_00626ef2;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)(in_EAX + 0xc) - (int)piVar4 >> 2);
  }
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(in_EAX + 0x84));
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
LAB_00626ef2:
  piVar4 = (int *)(iVar2 + 4 + param_1);
  uVar1 = InterlockedDecrement(piVar4 + 1);
  if ((uVar1 & 0x3fff) == 0) {
    if (0x4000 < (uVar1 & 0x7ffc000)) {
      (**(code **)(*piVar4 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

