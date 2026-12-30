// FUN_006251a0 at 006251a0

int * FUN_006251a0(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int in_EAX;
  undefined4 *puVar4;
  void *this;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  
  piVar3 = param_1;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(in_EAX + 0x84));
  bVar7 = DAT_007a0b9c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar4 = FUN_0057c460();
  if (bVar7) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  this = (void *)FUN_00401063(400,0x10,0,0,puVar4);
  if (this != (void *)0x0) {
    puVar4 = FUN_006245a0(this,in_EAX,param_2,param_3,param_4,param_5,param_7);
    if (puVar4 == (undefined4 *)0x0) goto LAB_00625287;
    iVar1 = *(int *)(puVar4[1] + 4);
    if ((*(uint *)(iVar1 + 8 + (int)puVar4) & 0x40000000) == 0) {
      puVar6 = (uint *)((int)puVar4 + iVar1 + 8);
      LOCK();
      *puVar6 = *puVar6 | 0x8000000;
      UNLOCK();
      goto LAB_00625287;
    }
    uVar5 = InterlockedDecrement((LONG *)((int)puVar4 + iVar1 + 8));
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*(int *)((int)puVar4 + iVar1 + 4) + 0xc))();
      }
      FUN_0056f130();
    }
  }
  puVar4 = (undefined4 *)0x0;
LAB_00625287:
  *piVar3 = (int)puVar4;
  FUN_00626f50(piVar3);
  piVar2 = (int *)*piVar3;
  *(undefined4 *)(in_EAX + 0x1c) = 0;
  if (piVar2[0x5c] != 0) {
    param_1 = piVar2;
    FUN_005357a0(&param_1);
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(in_EAX + 4) + 4) + in_EAX + 8));
  }
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(in_EAX + 0x84));
  return piVar3;
}

