// FUN_008fee22 at 008fee22

void __thiscall FUN_008fee22(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x3e0);
  while (puVar2 = puVar1, puVar1 = (undefined4 *)*puVar2, puVar1 != (undefined4 *)0x0) {
    if (puVar1[1] == param_2) {
      if (puVar1[4] != 0) {
        WSALookupServiceEnd(puVar1[4]);
      }
      if ((HANDLE)puVar1[5] != (HANDLE)0x0) {
        WaitForSingleObject((HANDLE)puVar1[5],0xffffffff);
        Ordinal_5251(puVar1[5]);
      }
      *puVar2 = *puVar1;
      FUN_008caa29(puVar1);
      puVar1 = puVar2;
    }
  }
  return;
}

