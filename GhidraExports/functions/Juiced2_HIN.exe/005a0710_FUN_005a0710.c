// FUN_005a0710 at 005a0710

void __fastcall FUN_005a0710(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int *piStack_4;
  
  uVar4 = 0;
  *param_1 = (int)jet::public_interface::IDamage::vftable;
  piStack_4 = param_1;
  if (param_1[0x15] != 0) {
    do {
      if ((*(int *)(param_1[0x16] + uVar4 * 4) != 0) &&
         (piVar1 = *(int **)(param_1[0x16] + uVar4 * 4), piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 8))(1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0x15]);
  }
  bVar5 = DAT_007a0b9c != 0;
  iVar2 = param_1[0x16];
  if (bVar5) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (iVar2 == 0) {
    if (bVar5) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  else {
    bVar6 = DAT_007a0b9c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar3 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar3,(int *)&piStack_4,iVar2);
    if (bVar6) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*piStack_4 + 0x30))(iVar2);
    FUN_00574ba0();
    if (bVar5) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  FUN_005cf250(param_1 + 0x11);
  FUN_0066d080(param_1 + 0x11);
  iVar2 = param_1[0xf];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0xf] = 0;
  }
  *param_1 = (int)jet::public_interface::IInterface::vftable;
  return;
}

