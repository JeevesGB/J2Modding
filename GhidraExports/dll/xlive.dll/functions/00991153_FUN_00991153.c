// FUN_00991153 at 00991153

undefined4 __fastcall FUN_00991153(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 != 0) {
    FUN_004fe70f(iVar2);
    local_c = iVar2;
  }
  if (*(int *)(param_1 + 0x7c) == 4) {
    local_8 = 0x80155206;
  }
  else {
    *(undefined4 *)(param_1 + 0x7c) = 4;
    if (((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x58) & 10) != 0)) {
      local_8 = FUN_0098ebf7(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    }
    FUN_0098fa2a();
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
    puVar1 = (uint *)(param_1 + 0x84);
    for (puVar3 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
        puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)((uint)*puVar3 & -(uint)((uint *)*puVar3 != puVar1))) {
      if ((puVar3[6] != 0xfe) && (iVar2 = FUN_0098c1db(puVar3[6]), iVar2 != 0)) {
        FUN_0098d471(param_1);
        FUN_0098e5a1();
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
    if ((((*(byte *)(param_1 + 0x58) & 0x20) != 0) &&
        (((*(int *)(param_1 + 8) != 0 || (*(int *)(param_1 + 0xc) != 0)) &&
         (iVar2 = FUN_0090b547(1,(int *)(param_1 + 8)), iVar2 != 0)))) && (iVar2 != 0x2735)) {
      local_8 = 0x8015520e;
    }
    memset((void *)(param_1 + 8),0,0x3c);
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 4;
  }
  if (local_c != 0) {
    FUN_004fe720(local_c);
  }
  return local_8;
}

