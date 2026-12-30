// FUN_005d4f80 at 005d4f80

void __fastcall FUN_005d4f80(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *piVar4;
  undefined4 *unaff_ESI;
  bool bVar5;
  bool bVar6;
  int *piStack_4;
  
  piVar4 = (int *)unaff_ESI[3];
  *unaff_ESI = jet::public_interface::IJFXLibrary::vftable;
  piStack_4 = param_1;
  if (piVar4 != (int *)unaff_ESI[4]) {
    do {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 4) != 0) {
          FUN_0056e3b0(*(int *)(iVar1 + 4));
        }
        FUN_0056e3b0(iVar1);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)unaff_ESI[4]);
  }
  iVar1 = unaff_ESI[0x48];
  if (iVar1 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 8 + iVar1);
    uVar2 = InterlockedDecrement(piVar4 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[0x48] = 0;
  }
  iVar1 = unaff_ESI[0x16];
  if (iVar1 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar2 = InterlockedDecrement(piVar4 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[0x16] = 0;
  }
  uVar2 = 0;
  if (unaff_ESI[0x14] != 0) {
    do {
      FUN_005dc8e0();
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)unaff_ESI[0x14]);
  }
  if (unaff_ESI[0x13] != 0) {
    FUN_0056e3b0(unaff_ESI[0x13]);
  }
  FUN_005d5680(unaff_ESI + 0x10);
  iVar1 = unaff_ESI[0x10];
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  FUN_005dd790((int)(unaff_ESI + 0xb));
  FUN_005dd340((int)(unaff_ESI + 7));
  iVar1 = unaff_ESI[3];
  piVar4 = extraout_ECX;
  if (iVar1 != 0) {
    bVar5 = DAT_007a0b9c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_007abfa0);
      piVar4 = extraout_ECX_00;
    }
    if (iVar1 == 0) {
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
        piVar4 = extraout_ECX_01;
      }
    }
    else {
      bVar6 = DAT_007a0b9c != 0;
      if (bVar6) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar3 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar3,(int *)&piStack_4,iVar1);
      if (bVar6) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(iVar1);
      FUN_00574ba0();
      piVar4 = extraout_ECX_02;
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
        piVar4 = extraout_ECX_03;
      }
    }
  }
  iVar1 = unaff_ESI[2];
  if (iVar1 != 0) {
    FUN_005d2e50(piVar4);
    FUN_0056e3b0(iVar1);
  }
  *unaff_ESI = jet::Singleton<class_jet::public_interface::IJFXLibrary>::vftable;
  DebugBreak();
  DAT_007d4710 = 0;
  return;
}

