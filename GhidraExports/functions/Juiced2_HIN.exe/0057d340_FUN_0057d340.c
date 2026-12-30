// FUN_0057d340 at 0057d340

void __thiscall FUN_0057d340(void *this,int param_1)

{
  uint *lpAddend;
  int *piVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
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
    FUN_0057d340(local_10,*(int *)(param_1 + 0xc));
    piVar1 = *(int **)(param_1 + 0x10);
    local_c = *(int *)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      lpAddend = (uint *)(piVar1 + 1);
      uVar5 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *lpAddend;
          pcVar2 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar2)(~(uVar5 >> 0x1f) & 1);
        }
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (DAT_007a0b9c == 0) {
      bVar4 = false;
LAB_0057d40a:
      bVar3 = false;
    }
    else {
      EnterCriticalSection(DAT_007abfa0);
      bVar4 = true;
      if (DAT_007a0b9c == 0) goto LAB_0057d40a;
      EnterCriticalSection(DAT_007abfa0);
      bVar3 = true;
    }
    puVar7 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar7,(int *)&piStack_14,param_1);
    if (bVar3) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*piStack_14 + 0x30))(param_1);
    piStack_14 = (int *)0x0;
    FUN_00574ba0();
    param_1 = local_c;
    if (bVar4) {
      LeaveCriticalSection(DAT_007abfa0);
      param_1 = local_c;
    }
  } while( true );
}

