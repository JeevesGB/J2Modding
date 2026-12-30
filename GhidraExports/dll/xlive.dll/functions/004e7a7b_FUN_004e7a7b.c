// FUN_004e7a7b at 004e7a7b

void FUN_004e7a7b(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)(param_1 + 0x290);
  do {
    if ((HANDLE)*puVar1 == (HANDLE)0xffffffff) break;
    FindClose((HANDLE)*puVar1);
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 0x20);
  FUN_005431b5(param_1);
  return;
}

