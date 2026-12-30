// FUN_0060c9f0 at 0060c9f0

undefined4 * FUN_0060c9f0(int *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  int *piVar7;
  bool bVar8;
  
  piVar2 = param_1;
  bVar6 = false;
  param_1 = (int *)0x0;
  bVar8 = DAT_007a0b9c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar3 = FUN_0057c460();
  if (bVar8) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  piVar4 = (int *)FUN_00401063(0x1c,0x10,0,0,puVar3);
  if (piVar4 == (int *)0x0) {
    puVar3 = (undefined4 *)0x0;
    piVar7 = param_1;
  }
  else {
    piVar7 = (int *)0x0;
    param_1 = (int *)0x0;
    puVar3 = FUN_0060cda0(piVar4,param_2,0,param_3,(int *)&param_1);
    bVar6 = true;
    if (puVar3 != (undefined4 *)0x0) {
      puVar1 = (uint *)(*(int *)(puVar3[1] + 4) + 8 + (int)puVar3);
      bVar6 = true;
      if ((*(uint *)(*(int *)(puVar3[1] + 4) + 8 + (int)puVar3) & 0x40000000) == 0) {
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        FUN_0056cd30();
        puVar3 = (undefined4 *)0x0;
      }
    }
  }
  *piVar2 = (int)puVar3;
  if (((bVar6) && (piVar7 != (int *)0x0)) &&
     (uVar5 = InterlockedDecrement(piVar7 + 1), (uVar5 & 0x3fff) == 0)) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    FUN_0056f130();
  }
  return piVar2;
}

