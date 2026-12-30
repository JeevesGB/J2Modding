// FUN_005f51f0 at 005f51f0

void __fastcall FUN_005f51f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)param_1[0x7d];
  *param_1 = jet::internal::CRenderer_Platform::vftable;
  param_1[0x10] = jet::internal::CRenderer_Platform::vftable;
  if (piVar1 != (int *)0x0) {
    FUN_00615370(piVar1);
    FUN_0056e3b0((int)piVar1);
  }
  piVar1 = (int *)param_1[0x1e7];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x1e7] = 0;
  }
  if (DAT_007a0d50 == param_1) {
    DAT_007a0d50 = (undefined4 *)0x0;
  }
  FUN_0056e550();
  FUN_0056ecf0(3.4028235e+38);
  piVar1 = (int *)param_1[0x1e8];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x1e8] = 0;
  }
  FUN_00692090();
  FUN_00692090();
  FUN_0059f710();
  iVar2 = param_1[0x6b];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x6b] = 0;
  }
  iVar2 = param_1[0x6a];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x6a] = 0;
  }
  iVar2 = param_1[0x69];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x69] = 0;
  }
  piVar1 = (int *)param_1[0x68];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x68] = 0;
  }
  piVar1 = (int *)param_1[0x67];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x67] = 0;
  }
  piVar1 = (int *)param_1[0x66];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x66] = 0;
  }
  piVar1 = (int *)param_1[0x65];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x65] = 0;
  }
  piVar1 = (int *)param_1[100];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[100] = 0;
  }
  param_1[0x10] = jet::public_interface::IThread::vftable;
  CloseHandle(*(HANDLE *)param_1[0x11]);
  if (param_1[0x11] != 0) {
    FUN_0056e3b0(param_1[0x11]);
  }
  FUN_005f8ac0(param_1);
  return;
}

