// FUN_0093c81b at 0093c81b

undefined4 FUN_0093c81b(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab6274);
  iVar2 = FUN_00967fc2(param_1);
  if (iVar2 < 0) {
    uVar3 = 0x80004005;
  }
  else {
    puVar1 = (undefined4 *)(DAT_00ab62ec + iVar2 * 8);
    FUN_00968f56(*puVar1);
    iVar2 = puVar1[1];
    if (iVar2 != 0) {
      FUN_00968f56(iVar2);
    }
    Remove(param_1);
    uVar3 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab6274);
  return uVar3;
}

