// FUN_006429c0 at 006429c0

void __thiscall FUN_006429c0(void *this,int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  bool bVar5;
  int *local_94;
  int iStack_90;
  uint local_8c;
  char local_88 [132];
  
  if (*(int *)(param_1 + 0x88) == 0) {
    FUN_00570730(this,local_88,"%s.jfs");
    FUN_00639880();
    FUN_005cced0();
    FUN_00640c60();
    FUN_00641680((int *)(param_1 + 0x14),local_88,(int *)&local_94,(uint)(param_3 == 2));
    bVar5 = DAT_007a0b9c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_007b5ae8);
    }
    piVar4 = local_94;
    local_8c = (uint)bVar5;
    if (local_94 != *(int **)(param_1 + 0x2c)) {
      if (local_94 != (int *)0x0) {
        InterlockedIncrement(local_94 + 1);
      }
      iVar1 = *(int *)(param_1 + 0x2c);
      *(int **)(param_1 + 0x2c) = piVar4;
      if (iVar1 != 0) {
        FUN_005a0220();
      }
    }
    piVar2 = *(int **)(param_1 + 0x2c);
    if (piVar2 != (int *)0x0) {
      InterlockedIncrement(piVar2 + 1);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      piVar4 = local_94;
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
        piVar4 = local_94;
      }
    }
    if (local_8c != 0) {
      LeaveCriticalSection(DAT_007b5ae8);
    }
    if (*(int *)(param_1 + 0x84) == 0) {
      piVar4 = (int *)FUN_0063a3a0();
      iVar1 = *piVar4;
      if (iVar1 != *(int *)(param_1 + 0x84)) {
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
        }
        iVar1 = *(int *)(param_1 + 0x84);
        *(int *)(param_1 + 0x84) = *piVar4;
        if (iVar1 != 0) {
          FUN_0056cd30();
        }
      }
      FUN_0059f710();
      iStack_90 = *(int *)(param_1 + 0x84);
      if (iStack_90 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iStack_90 + 4) + 4) + 8 + iStack_90));
      }
      FUN_00639880();
      FUN_00639b10();
      FUN_0059f710();
      piVar4 = local_94;
    }
    *(int *)(param_1 + 0x88) = param_3;
    if ((piVar4 != (int *)0x0) && (uVar3 = InterlockedDecrement(piVar4 + 1), (uVar3 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

