// FUN_00596590 at 00596590

void FUN_00596590(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  bVar6 = DAT_007a0b9c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar3 = FUN_0057c460();
  if (bVar6) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  puVar3 = (undefined4 *)FUN_00401063(0x18,0x10,0,0,puVar3);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = CJETActionMapLoader::vftable;
    puVar3[1] = param_1 + 2;
    puVar3[4] = 0;
    puVar3[5] = 0;
  }
  iVar4 = FUN_00637a30(param_2,puVar3,(int *)&param_1);
  puVar2 = param_1;
  if (iVar4 == 0) {
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
      return;
    }
  }
  else {
    (**(code **)*param_1)(0);
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
    piVar1 = (int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

