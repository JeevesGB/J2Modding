// FUN_00587220 at 00587220

void __thiscall FUN_00587220(void *this,undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  bool bVar6;
  int *local_10;
  int local_c;
  uint local_4;
  
  iVar1 = *(int *)this;
  iVar2 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar2 * 0x58 + iVar1) {
    uVar4 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    FUN_00588fb0(uVar4);
  }
  local_c = ((in_EAX - iVar1) / 0x58) * 0x58;
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) - 0x58);
  if ((undefined4 *)(*(int *)this + local_c) <= puVar5) {
    do {
      if (puVar5 != (undefined4 *)0xffffffa8) {
        FUN_00587810(puVar5);
      }
      iVar1 = puVar5[7];
      if (iVar1 != 0) {
        bVar6 = DAT_007a0b9c != 0;
        if (bVar6) {
          EnterCriticalSection(DAT_007abfa0);
        }
        local_4 = (uint)bVar6;
        if (iVar1 != 0) {
          bVar6 = DAT_007a0b9c != 0;
          if (bVar6) {
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar3 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar3,(int *)&local_10,iVar1);
          if (bVar6) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*local_10 + 0x30))(iVar1);
          local_10 = (int *)0x0;
          FUN_00574ba0();
        }
        if (local_4 != 0) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      puVar5 = puVar5 + -0x16;
    } while ((undefined4 *)(*(int *)this + local_c) <= puVar5);
  }
  if (*(int *)this + local_c != 0) {
    FUN_00587810(param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x58;
  return;
}

