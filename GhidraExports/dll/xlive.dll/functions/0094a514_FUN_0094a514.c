// FUN_0094a514 at 0094a514

undefined4 FUN_0094a514(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  undefined1 local_20 [24];
  undefined4 *local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab7b9c);
  local_8 = &DAT_00ab7bb4;
  puVar2 = local_8;
  puVar1 = DAT_00ab7bb4;
  while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
    local_8 = puVar3 + 5;
    puVar1 = (undefined4 *)*local_8;
    if ((*(byte *)(puVar3 + 4) & 1) == 0) {
      DVar4 = GetTickCount();
      puVar2 = local_8;
      if ((uint)puVar3[2] <= DVar4 - puVar3[3]) {
        puVar3[3] = DVar4;
        FUN_0094a4ed(puVar3[1]);
        FUN_009424db(*puVar3,local_20);
        puVar2 = local_8;
      }
    }
    else {
      *puVar2 = puVar1;
      local_8 = puVar2;
      FUN_00936e40(puVar3);
      puVar2 = local_8;
    }
  }
  local_8 = puVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab7b9c);
  FUN_00967a49();
  FUN_00936f7a();
  return 0;
}

