// FUN_005b5c10 at 005b5c10

void __thiscall FUN_005b5c10(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_10 [4];
  int local_c;
  
  FUN_005b5a10(this,param_1);
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(iVar4 + 0x114) == 0) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
      iVar1 = *(int *)(*(int *)(iVar4 + 4) + 4) + iVar4;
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
        iVar4 = 0;
      }
    }
    local_c = iVar4;
    FUN_005b5250(this,(int)local_10);
    if (iVar4 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  iVar4 = *(int *)(param_1 + 4);
  uVar3 = 0;
  if (*(int *)(iVar4 + 0x104) - *(int *)(iVar4 + 0x100) >> 3 != 0) {
    do {
      iVar4 = *(int *)(iVar4 + 0x100);
      if (uVar3 != 0) {
        iVar4 = iVar4 + uVar3 * 8;
      }
      FUN_005b5c10(this,iVar4);
      iVar4 = *(int *)(param_1 + 4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(iVar4 + 0x104) - *(int *)(iVar4 + 0x100) >> 3));
  }
  return;
}

