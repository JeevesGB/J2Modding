// FUN_00620230 at 00620230

uint __fastcall FUN_00620230(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int local_8;
  
  piVar5 = (int *)(param_1 + -0x1c);
  local_8 = 6;
  do {
    iVar6 = *piVar5;
    if (iVar6 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
      iVar1 = *(int *)(*(int *)(iVar6 + 4) + 4) + iVar6;
      if ((*(uint *)(iVar1 + 8) & 0x40000000) == 0) {
        LOCK();
        *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x8000000;
        UNLOCK();
      }
      else {
        uVar3 = InterlockedDecrement((LONG *)(iVar1 + 8));
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*(int *)(iVar1 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
        iVar6 = 0;
      }
      if (*(int *)(iVar6 + 0x20) != 0) {
        *(undefined4 *)(iVar6 + 0x20) = 0;
        FUN_0056f130();
      }
      if (iVar6 != 0) {
        piVar2 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
        uVar3 = InterlockedDecrement(piVar2 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    piVar5 = piVar5 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  uVar3 = FUN_005fc1d0();
  uVar4 = FUN_0061bc80(param_1 + -0x4c);
  return uVar4 & uVar3;
}

