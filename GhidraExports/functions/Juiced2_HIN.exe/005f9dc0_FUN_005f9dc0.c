// FUN_005f9dc0 at 005f9dc0

void __fastcall FUN_005f9dc0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int unaff_EBX;
  undefined4 *unaff_retaddr;
  int iVar5;
  int local_4;
  
  local_4 = param_1;
  if (DAT_007a0c18 == 0) {
    iVar5 = *(int *)(param_1 + 0x28);
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
    }
    FUN_005eeed0(iVar5);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 4))(&local_4);
    iVar5 = *piVar3;
    iVar2 = DAT_007af9d8;
    if (iVar5 != DAT_007af9d8) {
      if (iVar5 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 8) + 4) + 0xc + iVar5));
      }
      iVar2 = *piVar3;
      if (DAT_007af9d8 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(DAT_007af9d8 + 8) + 4) + 8 + DAT_007af9d8);
        DAT_007af9d8 = *piVar3;
        uVar4 = InterlockedDecrement(piVar1 + 1);
        iVar2 = DAT_007af9d8;
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
          iVar2 = DAT_007af9d8;
        }
      }
    }
    DAT_007af9d8 = iVar2;
    if (unaff_EBX != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(unaff_EBX + 8) + 4) + 8 + unaff_EBX);
      uVar4 = InterlockedDecrement(piVar3 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x2c);
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
    }
    FUN_005eeed0(iVar5);
    DAT_007a0c18 = 0;
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x2c) + 4))(&local_4);
    iVar5 = *piVar3;
    iVar2 = DAT_007af9d8;
    if (iVar5 != DAT_007af9d8) {
      if (iVar5 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 8) + 4) + 0xc + iVar5));
      }
      iVar2 = *piVar3;
      if (DAT_007af9d8 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(DAT_007af9d8 + 8) + 4) + 8 + DAT_007af9d8);
        DAT_007af9d8 = *piVar3;
        uVar4 = InterlockedDecrement(piVar1 + 1);
        iVar2 = DAT_007af9d8;
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
          iVar2 = DAT_007af9d8;
        }
      }
    }
    DAT_007af9d8 = iVar2;
    if (unaff_EBX != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(unaff_EBX + 8) + 4) + 8 + unaff_EBX);
      uVar4 = InterlockedDecrement(piVar3 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    DAT_007a0c18 = 1;
  }
  (**(code **)(*(int *)*unaff_retaddr + 0x14))(param_1 + 0x60);
  return;
}

