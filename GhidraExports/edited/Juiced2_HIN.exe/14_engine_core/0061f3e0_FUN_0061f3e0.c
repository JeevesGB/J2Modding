// FUN_0061f3e0 at 0061f3e0

undefined4 * FUN_0061f3e0(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  int *piVar5;
  
  bVar4 = DAT_007a0b9c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar2 = FUN_0057c460();
  if (bVar4) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  puVar2 = (undefined4 *)FUN_0056e300(0x34,0x10,0,0,puVar2);
  if (puVar2 != (undefined4 *)0x0) {
    piVar5 = param_4;
    if (param_4 != (int *)0x0) {
      InterlockedIncrement(param_4 + 1);
    }
    puVar2 = FUN_0061ec30(puVar2,param_2,param_3,piVar5);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0061f48d;
    puVar1 = (uint *)(*(int *)(puVar2[2] + 4) + 0xc + (int)puVar2);
    if ((*(uint *)(*(int *)(puVar2[2] + 4) + 0xc + (int)puVar2) & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
      goto LAB_0061f48d;
    }
    FUN_0059cbf0();
  }
  puVar2 = (undefined4 *)0x0;
LAB_0061f48d:
  *param_1 = puVar2;
  if ((param_4 != (int *)0x0) && (uVar3 = InterlockedDecrement(param_4 + 1), (uVar3 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*param_4 + 0xc))();
    }
    FUN_0056f130();
  }
  return param_1;
}

