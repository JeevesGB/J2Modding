// FUN_0059fb80 at 0059fb80

void __fastcall FUN_0059fb80(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  int *local_4;
  
  param_1[-0x5b] = (int)jet::public_interface::IModel::vftable;
  *(undefined ***)(*(int *)(param_1[-0x5a] + 4) + -0x168 + (int)param_1) =
       jet::public_interface::IModel::vftable;
  *(int *)(*(int *)(param_1[-0x5a] + 4) + -0x16c + (int)param_1) =
       *(int *)(param_1[-0x5a] + 4) + -0x168;
  piVar4 = (int *)param_1[-6];
  local_4 = param_1;
  if (piVar4 != (int *)param_1[-5]) {
    do {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        FUN_0059f930(iVar1);
        FUN_0056e3b0(iVar1);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)param_1[-5]);
  }
  iVar1 = param_1[-6];
  if (iVar1 != 0) {
    bVar5 = DAT_007a0b9c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar1 == 0) {
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    else {
      bVar6 = DAT_007a0b9c != 0;
      if (bVar6) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar2 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar2,(int *)&local_4,iVar1);
      if (bVar6) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar1);
      FUN_00574ba0();
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  piVar4 = (int *)param_1[-7];
  if (piVar4 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar4 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[-7] = 0;
  }
  FUN_005a00f0((int)(param_1 + -0x11));
  FUN_005b62c0((int)(param_1 + -0x10));
  return;
}

