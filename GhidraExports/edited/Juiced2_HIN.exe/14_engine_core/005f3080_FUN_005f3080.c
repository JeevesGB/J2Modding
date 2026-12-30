// FUN_005f3080 at 005f3080

void __thiscall FUN_005f3080(void *this,int param_1)

{
  uint *Addend;
  int *piVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  LONG LVar7;
  undefined4 *puVar8;
  int *piStack_14;
  void *local_10;
  int local_c;
  
  local_10 = this;
  do {
    if (param_1 == 0) {
      return;
    }
    FUN_005f3080(local_10,*(int *)(param_1 + 0xc));
    iVar2 = *(int *)(param_1 + 0x18);
    local_c = *(int *)(param_1 + 8);
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 0xe4) + 4) + 0xe4 + iVar2);
      Addend = (uint *)(piVar1 + 1);
      LVar7 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
      if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
        uVar3 = *Addend;
        pcVar4 = *(code **)(*piVar1 + 8);
        *Addend = 0xd0d0d0d0;
        (*pcVar4)(~(uVar3 >> 0x1f) & 1);
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    if (DAT_007a0b9c == 0) {
      bVar6 = false;
LAB_005f3137:
      bVar5 = false;
    }
    else {
      EnterCriticalSection(DAT_007abfa0);
      bVar6 = true;
      if (DAT_007a0b9c == 0) goto LAB_005f3137;
      EnterCriticalSection(DAT_007abfa0);
      bVar5 = true;
    }
    puVar8 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar8,(int *)&piStack_14,param_1);
    if (bVar5) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*piStack_14 + 0x30))(param_1);
    piStack_14 = (int *)0x0;
    FUN_00574ba0();
    param_1 = local_c;
    if (bVar6) {
      LeaveCriticalSection(DAT_007abfa0);
      param_1 = local_c;
    }
  } while( true );
}

