// FUN_00647d80 at 00647d80

void __thiscall FUN_00647d80(void *this,int param_1)

{
  uint *lpAddend;
  int *piVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  LONG LVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  int *piStack_18;
  int *piStack_14;
  void *local_10;
  int local_c;
  
  local_10 = this;
  do {
    if (param_1 == 0) {
      return;
    }
    FUN_00647d80(local_10,*(int *)(param_1 + 0xc));
    piVar1 = *(int **)(param_1 + 0x20);
    local_c = *(int *)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      lpAddend = (uint *)(piVar1 + 1);
      uVar4 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *lpAddend;
          pcVar2 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar2)(~(uVar4 >> 0x1f) & 1);
        }
      }
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 != 0) {
      bVar7 = DAT_007a0b9c != 0;
      if (bVar7) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar3 != 0) {
        bVar8 = DAT_007a0b9c != 0;
        if (bVar8) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar6 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar6,(int *)&piStack_18,iVar3);
        if (bVar8) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*piStack_18 + 0x30))(iVar3);
        piStack_18 = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar7) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    if (DAT_007a0b9c == 0) {
      bVar7 = false;
LAB_00647efa:
      bVar8 = false;
    }
    else {
      EnterCriticalSection(DAT_007abfa0);
      bVar7 = true;
      if (DAT_007a0b9c == 0) goto LAB_00647efa;
      EnterCriticalSection(DAT_007abfa0);
      bVar8 = true;
    }
    puVar6 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar6,(int *)&piStack_14,param_1);
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*piStack_14 + 0x30))(param_1);
    piStack_14 = (int *)0x0;
    FUN_00574ba0();
    param_1 = local_c;
    if (bVar7) {
      LeaveCriticalSection(DAT_007abfa0);
      param_1 = local_c;
    }
  } while( true );
}

