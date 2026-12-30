// FUN_0060c900 at 0060c900

undefined4 * FUN_0060c900(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  int *piVar5;
  bool bVar6;
  int *local_c [2];
  
  bVar4 = false;
  local_c[0] = (int *)0x0;
  bVar6 = DAT_007a0b9c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar2 = FUN_0057c460();
  if (bVar6) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  puVar2 = (undefined4 *)FUN_0056e300(0x1c,0x10,0,0,puVar2);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    piVar5 = local_c[0];
  }
  else {
    piVar5 = (int *)0x0;
    local_c[0] = (int *)0x0;
    puVar2 = FUN_0060cc40(puVar2,(int *)local_c);
    bVar4 = true;
    if (puVar2 != (undefined4 *)0x0) {
      puVar1 = (uint *)(*(int *)(puVar2[1] + 4) + 8 + (int)puVar2);
      bVar4 = true;
      if ((*(uint *)(*(int *)(puVar2[1] + 4) + 8 + (int)puVar2) & 0x40000000) == 0) {
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        FUN_0056cd30();
        puVar2 = (undefined4 *)0x0;
      }
    }
  }
  *param_1 = puVar2;
  if (((bVar4) && (piVar5 != (int *)0x0)) &&
     (uVar3 = InterlockedDecrement(piVar5 + 1), (uVar3 & 0x3fff) == 0)) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar5 + 0xc))();
    }
    FUN_0056f130();
  }
  return param_1;
}

