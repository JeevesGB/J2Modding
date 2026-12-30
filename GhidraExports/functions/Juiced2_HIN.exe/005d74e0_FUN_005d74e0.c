// FUN_005d74e0 at 005d74e0

/* WARNING: Removing unreachable block (ram,0x005d7594) */

undefined4 * FUN_005d74e0(undefined4 *param_1,int *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  
  bVar4 = DAT_007a0b9c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar2 = FUN_0057c460();
  if (bVar4) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  piVar3 = (int *)FUN_0056e300(0x2c,0x10,0,0,puVar2);
  if (piVar3 == (int *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_005dba40(piVar3,param_2);
    if (puVar2 != (undefined4 *)0x0) {
      puVar1 = (uint *)(*(int *)(puVar2[2] + 4) + 0xc + (int)puVar2);
      if ((*(uint *)(*(int *)(puVar2[2] + 4) + 0xc + (int)puVar2) & 0x40000000) == 0) {
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        FUN_0059cbf0();
        puVar2 = (undefined4 *)0x0;
      }
    }
  }
  *param_1 = puVar2;
  return param_1;
}

