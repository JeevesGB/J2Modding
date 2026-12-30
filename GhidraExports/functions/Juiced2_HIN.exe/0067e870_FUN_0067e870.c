// FUN_0067e870 at 0067e870

void FUN_0067e870(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  byte *in_EAX;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *unaff_ESI;
  int *local_4;
  
  FUN_0067e9f0(unaff_ESI,in_EAX);
  if (*unaff_ESI == 0) {
    iVar5 = param_2;
    if (param_2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + param_2 + 8));
    }
    piVar3 = FUN_00680750(&local_4,(char *)in_EAX,iVar5);
    iVar5 = *piVar3;
    if (iVar5 != *unaff_ESI) {
      if (iVar5 != 0) {
        InterlockedIncrement((LONG *)(iVar5 + 4));
      }
      piVar1 = (int *)*unaff_ESI;
      *unaff_ESI = *piVar3;
      if (piVar1 != (int *)0x0) {
        uVar4 = InterlockedDecrement(piVar1 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (local_4 != (int *)0x0) {
      uVar4 = InterlockedDecrement(local_4 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*local_4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (*unaff_ESI != 0) {
      iVar5 = 0;
      *(undefined4 *)(*unaff_ESI + 0x14) = 0;
      if (0 < (int)(*(int *)(*unaff_ESI + 0x20) - *(int *)(*unaff_ESI + 0x1c) & 0xfffffffcU)) {
        do {
          iVar2 = *unaff_ESI;
          uVar4 = **(uint **)(*(int *)(iVar2 + 0x1c) + iVar5 * 4);
          if (*(uint *)(iVar2 + 0x14) < uVar4) {
            *(uint *)(iVar2 + 0x14) = uVar4;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(*unaff_ESI + 0x20) - *(int *)(*unaff_ESI + 0x1c) >> 2);
      }
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x10));
      FUN_00691c10(unaff_ESI);
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x10));
    }
  }
  if (param_2 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

