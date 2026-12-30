// FUN_0067b240 at 0067b240

void __fastcall FUN_0067b240(int *param_1)

{
  uint *lpAddend;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  LONG LVar5;
  undefined4 *puVar6;
  undefined4 *unaff_ESI;
  int iVar7;
  bool bVar8;
  bool bVar9;
  int *piStack_4;
  
  *unaff_ESI = jetSkin::vftable;
  iVar7 = 0;
  piStack_4 = param_1;
  if (0 < (int)(unaff_ESI[3] - unaff_ESI[2] & 0xfffffffc)) {
    do {
      iVar1 = *(int *)(unaff_ESI[2] + iVar7 * 4);
      if (iVar1 != 0) {
        FUN_00679ff0();
        FUN_0056e3b0(iVar1);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(unaff_ESI[3] - unaff_ESI[2]) >> 2);
  }
  unaff_ESI[3] = unaff_ESI[2];
  iVar7 = 0;
  if (0 < (int)(unaff_ESI[0xb] - unaff_ESI[10] & 0xfffffffc)) {
    do {
      if (*(int *)(unaff_ESI[10] + iVar7 * 4) != 0) {
        iVar1 = *(int *)(unaff_ESI[10] + iVar7 * 4);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
        }
        *(undefined4 *)(unaff_ESI[10] + iVar7 * 4) = 0;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(unaff_ESI[0xb] - unaff_ESI[10]) >> 2);
  }
  unaff_ESI[0xb] = unaff_ESI[10];
  FUN_00691e00(unaff_ESI + 6);
  unaff_ESI[0xe] = 0;
  piVar2 = (int *)unaff_ESI[0x11];
  if (piVar2 != (int *)0x0) {
    lpAddend = (uint *)(piVar2 + 1);
    uVar4 = InterlockedDecrement((LONG *)lpAddend);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      LVar5 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
      if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
        uVar4 = *lpAddend;
        pcVar3 = *(code **)(*piVar2 + 8);
        *lpAddend = 0xd0d0d0d0;
        (*pcVar3)(~(uVar4 >> 0x1f) & 1);
      }
    }
    unaff_ESI[0x11] = 0;
  }
  iVar7 = unaff_ESI[10];
  if (iVar7 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar6 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar6,(int *)&piStack_4,iVar7);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(iVar7);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  FUN_00691da0(unaff_ESI + 6);
  iVar7 = unaff_ESI[2];
  if (iVar7 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 == 0) {
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
        *unaff_ESI = jet::public_interface::IInterface::vftable;
        return;
      }
    }
    else {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar6 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar6,(int *)&piStack_4,iVar7);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(iVar7);
      FUN_00574ba0();
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

