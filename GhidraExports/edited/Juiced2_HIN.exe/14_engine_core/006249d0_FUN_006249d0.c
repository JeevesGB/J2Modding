// FUN_006249d0 at 006249d0

int * FUN_006249d0(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x84));
  iVar4 = 0;
  if (0 < (int)(*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) & 0xfffffffcU)) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x74) + iVar4 * 4);
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
        if ((*(int *)(iVar2 + 0x10) == param_3) && (*(int *)(iVar2 + 0x14) == param_4)) {
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x84));
          iVar4 = *(int *)(*(int *)(iVar2 + 4) + 4);
          *param_2 = iVar2;
          InterlockedIncrement((LONG *)(iVar4 + 8 + iVar2));
          FUN_0059f710();
          return param_2;
        }
        piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) >> 2);
  }
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x84));
  *param_2 = 0;
  return param_2;
}

