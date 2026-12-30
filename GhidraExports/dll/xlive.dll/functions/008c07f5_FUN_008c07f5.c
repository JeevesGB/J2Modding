// FUN_008c07f5 at 008c07f5

uint __thiscall FUN_008c07f5(int param_1,LPCWSTR param_2)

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
      iVar2 = lstrcmpiW(param_2,(LPCWSTR)((int)puVar3 + 0x32e));
      if (iVar2 == 0) {
        return local_8;
      }
      local_8 = local_8 + 1;
      puVar3 = (undefined4 *)((uint)*puVar3 & -(uint)((uint *)*puVar3 != puVar1));
    } while (local_8 < *(uint *)(param_1 + 0x40));
  }
  return local_8;
}

