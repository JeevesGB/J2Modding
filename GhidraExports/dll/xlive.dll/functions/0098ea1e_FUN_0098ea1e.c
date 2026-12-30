// FUN_0098ea1e at 0098ea1e

int __thiscall FUN_0098ea1e(int param_1,int param_2,char param_3)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  DWORD DVar6;
  undefined4 *puVar7;
  int local_c;
  
  local_c = 0;
  if ((*(char *)(param_1 + 0x14) == '\0') && (*(char *)(param_1 + 0xac) != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((*(char *)(param_1 + 0x14) != '\0') || (bVar3 = true, *(char *)(param_1 + 0xad) == '\0')) {
    bVar3 = false;
  }
  if (*(char *)(param_1 + 0x15) != '\0') {
    return 0;
  }
  if ((*(char *)(param_1 + 0x1c) != '\0') && (param_3 == '\0')) {
    return 0;
  }
  iVar5 = thunk_FUN_005453b2();
  if (iVar5 != 0) {
    return -0x7fffbffc;
  }
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined1 *)(param_1 + 0xad) = 0;
  if (*(char *)(param_1 + 0x14) == '\0') {
    if (((param_2 != 0) && (cVar4 = FUN_00986f95(), cVar4 != '\0')) && (bVar2)) {
      if ((param_2 != -0xac) &&
         (local_c = FUN_0099f89a(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                 param_1 + 0x50), local_c < 0)) {
        *(undefined1 *)(param_1 + 0xac) = 1;
      }
      iVar5 = thunk_FUN_005453b2();
      if (iVar5 != 0) {
        return -0x7fffbffc;
      }
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x94));
    puVar1 = (uint *)(param_1 + 0x8c);
    for (puVar7 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
        puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)((uint)*puVar7 & -(uint)((uint *)*puVar7 != puVar1))) {
      if (bVar3) {
        *(undefined1 *)(puVar7 + 0x20) = 1;
      }
      FUN_0099150e(param_2);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x94));
    iVar5 = thunk_FUN_005453b2();
    if (iVar5 != 0) {
      return -0x7fffbffc;
    }
    if (param_3 == '\0') {
      puVar1 = (uint *)(param_1 + 0x138);
      if (*puVar1 == 0) {
        return local_c;
      }
      DVar6 = GetTickCount();
      if ((*puVar1 <= DVar6) && (DVar6 = GetTickCount(), DVar6 - *puVar1 < 60000)) {
        return local_c;
      }
    }
    *(undefined4 *)(param_1 + 0x138) = 0;
    iVar5 = FUN_0098e874();
    if (iVar5 < 0) {
      FUN_00986ffd(0,0,0);
      return iVar5;
    }
    return iVar5;
  }
  return 0;
}

