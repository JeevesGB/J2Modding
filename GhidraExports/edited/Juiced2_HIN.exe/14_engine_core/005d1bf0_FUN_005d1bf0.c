// FUN_005d1bf0 at 005d1bf0

void __thiscall FUN_005d1bf0(void *this,int param_1)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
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
    FUN_005d1bf0(local_10,*(int *)(param_1 + 0xc));
    iVar2 = *(int *)(param_1 + 0x10);
    local_c = *(int *)(param_1 + 8);
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
      lpAddend = (uint *)(piVar1 + 1);
      uVar6 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar7 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
          uVar6 = *lpAddend;
          pcVar3 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar3)(~(uVar6 >> 0x1f) & 1);
        }
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (DAT_007a0b9c == 0) {
      bVar5 = false;
LAB_005d1cc4:
      bVar4 = false;
    }
    else {
      EnterCriticalSection(DAT_007abfa0);
      bVar5 = true;
      if (DAT_007a0b9c == 0) goto LAB_005d1cc4;
      EnterCriticalSection(DAT_007abfa0);
      bVar4 = true;
    }
    puVar8 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar8,(int *)&piStack_14,param_1);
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

