// FUN_0061f4d0 at 0061f4d0

void FUN_0061f4d0(int *param_1,void *param_2,int *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  bVar3 = DAT_007a0b9c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar2 = FUN_0057c460();
  if (bVar3) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  puVar2 = (undefined4 *)FUN_0056e300(0x34,0x10,0,0,puVar2);
  if (puVar2 == (undefined4 *)0x0) {
LAB_0061f558:
    *unaff_ESI = 0;
    return;
  }
  puVar2 = FUN_0061ee10(puVar2,param_1,param_2,param_3);
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = (uint *)(*(int *)(puVar2[2] + 4) + 0xc + (int)puVar2);
    if ((*(uint *)(*(int *)(puVar2[2] + 4) + 0xc + (int)puVar2) & 0x40000000) != 0) {
      FUN_0059cbf0();
      goto LAB_0061f558;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = puVar2;
  return;
}

