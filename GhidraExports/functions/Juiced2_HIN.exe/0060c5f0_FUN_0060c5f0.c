// FUN_0060c5f0 at 0060c5f0

void __thiscall FUN_0060c5f0(void *this,int param_1)

{
  uint *Addend;
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  LONG LVar6;
  undefined4 *puVar7;
  int *piStack_14;
  void *local_10;
  int local_c;
  
  local_10 = this;
  do {
    if (param_1 == 0) {
      return;
    }
    FUN_0060c5f0(local_10,*(int *)(param_1 + 0xc));
    piVar1 = *(int **)(param_1 + 0x14);
    local_c = *(int *)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      Addend = (uint *)(piVar1 + 1);
      LVar6 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar2 = *Addend;
        pcVar3 = *(code **)(*piVar1 + 8);
        *Addend = 0xd0d0d0d0;
        (*pcVar3)(~(uVar2 >> 0x1f) & 1);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    if (DAT_007a0b9c == 0) {
      bVar5 = false;
LAB_0060c697:
      bVar4 = false;
    }
    else {
      EnterCriticalSection(DAT_007abfa0);
      bVar5 = true;
      if (DAT_007a0b9c == 0) goto LAB_0060c697;
      EnterCriticalSection(DAT_007abfa0);
      bVar4 = true;
    }
    puVar7 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar7,(int *)&piStack_14,param_1);
    if (bVar4) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*piStack_14 + 0x30))(param_1);
    piStack_14 = (int *)0x0;
    FUN_00574ba0();
    param_1 = local_c;
    if (bVar5) {
      LeaveCriticalSection(DAT_007abfa0);
      param_1 = local_c;
    }
  } while( true );
}

