// FUN_00678d70 at 00678d70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00678d70(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  bool bVar4;
  bool bVar5;
  int *local_4;
  
  *unaff_EDI = jetSkeleton::vftable;
  _DAT_007a0fb0 = _DAT_007a0fb0 + -1;
  iVar3 = 0;
  local_4 = param_1;
  if (0 < (int)(unaff_EDI[7] - unaff_EDI[6] & 0xfffffffc)) {
    do {
      if (*(int *)(unaff_EDI[6] + iVar3 * 4) != 0) {
        iVar1 = *(int *)(unaff_EDI[6] + iVar3 * 4);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
        }
        *(undefined4 *)(unaff_EDI[6] + iVar3 * 4) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(unaff_EDI[7] - unaff_EDI[6]) >> 2);
  }
  iVar3 = unaff_EDI[0xb];
  if (iVar3 != 0) {
    bVar4 = DAT_007a0b9c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar3 != 0) {
      bVar5 = DAT_007a0b9c != 0;
      if (bVar5) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar2 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar2,(int *)&local_4,iVar3);
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar3);
      FUN_00574ba0();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar3 = unaff_EDI[6];
  if (iVar3 != 0) {
    bVar4 = DAT_007a0b9c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar3 != 0) {
      bVar5 = DAT_007a0b9c != 0;
      if (bVar5) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar2 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar2,(int *)&local_4,iVar3);
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar3);
      FUN_00574ba0();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  FUN_00691a80();
  iVar3 = unaff_EDI[2];
  if (iVar3 != 0) {
    bVar4 = DAT_007a0b9c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar3 == 0) {
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
        *unaff_EDI = jet::public_interface::IInterface::vftable;
        return;
      }
    }
    else {
      bVar5 = DAT_007a0b9c != 0;
      if (bVar5) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar2 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar2,(int *)&local_4,iVar3);
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar3);
      FUN_00574ba0();
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  *unaff_EDI = jet::public_interface::IInterface::vftable;
  return;
}

