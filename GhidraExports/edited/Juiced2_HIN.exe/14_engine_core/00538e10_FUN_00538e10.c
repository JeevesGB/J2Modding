// FUN_00538e10 at 00538e10

void __fastcall FUN_00538e10(int *param_1)

{
  uint *lpAddend;
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  LONG LVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  int *local_4;
  
  iVar8 = 1;
  *param_1 = (int)CJETSndPlayerImpl_Base::vftable;
  local_4 = param_1;
  if (1 < param_1[0x16]) {
    iVar7 = 0x2c;
    do {
      if (((uint *)(param_1[0x15] + iVar7))[2] != 0) {
        FUN_00539df0(param_1,*(uint *)(param_1[0x15] + iVar7),1);
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x2c;
    } while (iVar8 < param_1[0x16]);
  }
  (**(code **)(param_1[3] + 0xc))();
  if (param_1[0x15] != 0) {
    FUN_0056e3b0(param_1[0x15]);
  }
  uVar6 = param_1[5] - param_1[4];
  piVar1 = param_1;
  while ((uVar6 & 0xfffffffc) != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(*(int *)(param_1[5] + -4) + 4) + 4) + 4 +
                    *(int *)(param_1[5] + -4));
    lpAddend = (uint *)(piVar1 + 1);
    uVar6 = InterlockedDecrement((LONG *)lpAddend);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      LVar4 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
      if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
        uVar6 = *lpAddend;
        pcVar3 = *(code **)(*piVar1 + 8);
        *lpAddend = 0xd0d0d0d0;
        (*pcVar3)(~(uVar6 >> 0x1f) & 1);
      }
    }
    FUN_00532ff0();
    if ((uint)param_1[4] < (uint)param_1[5]) {
      param_1[5] = param_1[5] - 4;
    }
    piVar1 = local_4;
    uVar6 = param_1[5] - param_1[4];
  }
  (**(code **)(param_1[3] + 4))();
  param_1[3] = (int)jet::
                    RWLockable<class_jtl::Vector<class_IJETSndBank*,struct_jtl::AllocationPolicies::Default,struct_jet::DummyThreadProtector>_>
                    ::vftable;
  FUN_0057a940();
  iVar8 = param_1[4];
  if (iVar8 != 0) {
    bVar9 = DAT_007a0b9c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar8 == 0) {
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    else {
      bVar10 = DAT_007a0b9c != 0;
      if (bVar10) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&local_4,iVar8);
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar8);
      FUN_00574ba0();
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  iVar8 = piVar1[1];
  if (iVar8 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
    uVar6 = InterlockedDecrement(piVar2 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    piVar1[1] = 0;
  }
  return;
}

