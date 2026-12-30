// FUN_00643740 at 00643740

int * FUN_00643740(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  char *in_EAX;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this;
  bool bVar7;
  char acStack_110 [8];
  undefined1 local_108 [260];
  
  (**(code **)(*(int *)*param_2 + 0x24))(local_108,0x100);
  _strcat_s(acStack_110,0x100,"\\");
  _strcat_s(acStack_110,0x100,in_EAX);
  pcVar2 = _strrchr(acStack_110,0x2e);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  __strupr(acStack_110);
  bVar7 = DAT_007a0b9c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_007b5ae8);
  }
  iVar3 = FUN_005cf450((undefined4 *)&stack0xfffffee4);
  if (iVar3 != DAT_007b5aec) {
    iVar3 = *(int *)(iVar3 + 0x14);
    this = extraout_ECX;
    if ((iVar3 == 0) ||
       (iVar4 = FUN_0056f040(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3), this = extraout_ECX_00,
       iVar4 == 0)) {
      iVar3 = 0;
    }
    if (iVar3 != 0) {
      if (param_3 != 0) {
        FUN_006429c0(this,iVar3,param_4,param_3);
      }
      iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
      *param_1 = iVar3;
      InterlockedIncrement((LONG *)(iVar4 + 8 + iVar3));
      FUN_0059f710();
      if (bVar7) {
        LeaveCriticalSection(DAT_007b5ae8);
      }
      return param_1;
    }
    FUN_0059f710();
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_007b5ae8);
  }
  piVar5 = FUN_00571db0();
  puVar6 = (undefined4 *)FUN_0056e300(0xa0,0x10,0,0,piVar5);
  if (puVar6 == (undefined4 *)0x0) {
LAB_006438db:
    *param_1 = 0;
    return param_1;
  }
  puVar6 = FUN_006425e0(puVar6,param_2,in_EAX,param_3,param_4);
  if (puVar6 != (undefined4 *)0x0) {
    puVar1 = (uint *)(*(int *)(puVar6[1] + 4) + 8 + (int)puVar6);
    if ((*(uint *)(*(int *)(puVar6[1] + 4) + 8 + (int)puVar6) & 0x40000000) != 0) {
      FUN_0056cd30();
      goto LAB_006438db;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *param_1 = (int)puVar6;
  return param_1;
}

