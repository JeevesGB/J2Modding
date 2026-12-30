// FUN_008c0798 at 008c0798

uint __thiscall FUN_008c0798(int param_1,LPCSTR param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_8;
  
  local_8 = 0;
  puVar1 = (uint *)(param_1 + 0x20);
  puVar3 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
  if (*(int *)(param_1 + 0x40) != 0) {
    do {
      if (puVar3 == (undefined4 *)0x0) {
        return local_8;
      }
      iVar2 = lstrcmpiA(param_2,(LPCSTR)(puVar3 + 0xaf));
      if (iVar2 == 0) {
        return local_8;
      }
      local_8 = local_8 + 1;
      puVar3 = (undefined4 *)((uint)*puVar3 & -(uint)((uint *)*puVar3 != puVar1));
    } while (local_8 < *(uint *)(param_1 + 0x40));
  }
  return local_8;
}

