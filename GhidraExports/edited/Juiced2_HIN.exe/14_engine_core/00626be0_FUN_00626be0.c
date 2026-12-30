// FUN_00626be0 at 00626be0

void FUN_00626be0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x84));
  puVar2 = (undefined4 *)(param_1 + 0xb8);
  iVar1 = 0x10;
  do {
    if (puVar2[-0xc] != 0) {
      puVar2[-0xc] = 0;
    }
    FUN_00622320(puVar2 + -5);
    FUN_00622320(puVar2 + 3);
    puVar2[-8] = puVar2[-9];
    *puVar2 = puVar2[-1];
    puVar2[-10] = 0;
    puVar2 = puVar2 + 0x13;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00627440((int *)(param_1 + 8));
  FUN_006212a0();
  *(undefined4 *)(param_1 + 0x1c) = 0;
                    /* WARNING: Could not recover jumptable at 0x00626c54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x84));
  return;
}

