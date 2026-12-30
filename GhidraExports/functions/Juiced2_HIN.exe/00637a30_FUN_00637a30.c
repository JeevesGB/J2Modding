// FUN_00637a30 at 00637a30

undefined4 FUN_00637a30(int *param_1,void *param_2,int *param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  bVar6 = DAT_007a0b9c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar1 = FUN_0057c460();
  if (bVar6) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  pcVar2 = (char *)FUN_0056e300(0x8001,0x10,0,0,puVar1);
  iVar5 = 0;
  if ((int *)*param_1 != (int *)0x0) {
    iVar3 = (**(code **)(*(int *)*param_1 + 0x14))(pcVar2,0x8000);
    while (iVar3 == 0x8000) {
      pcVar2 = (char *)FUN_0056e410(iVar5 + 0x10001);
      iVar3 = (**(code **)(*(int *)*param_1 + 0x14))(pcVar2 + iVar5 + 0x8000,0x8000);
      iVar5 = iVar5 + 0x8000;
    }
    iVar5 = iVar5 + iVar3;
  }
  pcVar2[iVar5] = '\0';
  if (*pcVar2 == '\x02') {
    puVar1 = (undefined4 *)FUN_00571ed0();
    iVar5 = FUN_0056e300(0x148,0x10,0,0,puVar1);
    if (iVar5 == 0) {
      *param_3 = 0;
    }
    else {
      iVar5 = FUN_00637bb0(param_2);
      *param_3 = iVar5;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_00571ed0();
    puVar1 = (undefined4 *)FUN_0056e300(0x4c,0x10,0,0,puVar1);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = FUN_00637e30(param_2,puVar1,iVar5);
    }
    *param_3 = (int)puVar1;
  }
  iVar5 = *param_3 + *(int *)(*(int *)(*param_3 + 4) + 4);
  if ((*(uint *)(iVar5 + 8) & 0x40000000) != 0) {
    uVar4 = InterlockedDecrement((LONG *)(iVar5 + 8));
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*(int *)(iVar5 + 4) + 0xc))();
      }
      FUN_0056f130();
    }
    return 0;
  }
  return 1;
}

