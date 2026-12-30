// FUN_00991afe at 00991afe

void __fastcall FUN_00991afe(int param_1)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  uint local_c;
  uint local_8;
  
  if ((*(byte *)(param_1 + 0x58) & 2) != 0) {
    local_c = 0;
    local_8 = 0;
    FUN_0098fb12(&local_c,&local_8);
    if (*(int *)(param_1 + 0x7c) == 2) {
      local_c = local_c | 2;
    }
    else {
      local_8 = local_8 | 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
    puVar1 = (uint *)(param_1 + 0x84);
    for (puVar4 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
        puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)((uint)*puVar4 & -(uint)((uint *)*puVar4 != puVar1))) {
      if (((puVar4[6] != 0xfe) && (iVar2 = puVar4[2], iVar2 != 0 || puVar4[3] != 0)) &&
         (cVar3 = FUN_0098fdad(), cVar3 == '\0')) {
        FUN_00979af5(iVar2,puVar4[3],local_c,local_8);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
  }
  return;
}

