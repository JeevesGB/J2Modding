// FUN_00643000 at 00643000

undefined4 * __thiscall
FUN_00643000(void *this,undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  LONG *lpAddend;
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  int *piStack_424;
  int *piStack_420;
  int *piStack_41c;
  int *local_418;
  uint local_414;
  uint local_40c;
  char local_408 [1028];
  
  uVar2 = FUN_00642f70();
  local_414 = uVar2;
  if (uVar2 == 0) {
    if (*(int *)((int)this + 0x8c) != 0) {
      FUN_00570730(0,local_408,"%s\\%s");
      (**(code **)**(undefined4 **)((int)this + 0x14))(param_1,local_408,param_3);
      return param_1;
    }
    *param_1 = 0;
    return param_1;
  }
  bVar6 = DAT_007a0b9c != 0;
  local_418 = (int *)0x0;
  if (bVar6) {
    EnterCriticalSection(DAT_007b5ae8);
  }
  local_40c = (uint)bVar6;
  iVar3 = *(int *)((int)this + 0x2c);
  if ((*(int *)(iVar3 + 0xc) != 0) && (piVar5 = *(int **)(iVar3 + 8), piVar5 != (int *)0x0)) {
    InterlockedIncrement((LONG *)(*(int *)(*piVar5 + 4) + 4 + (int)piVar5));
    local_418 = *(int **)(iVar3 + 8);
  }
  if (local_40c != 0) {
    LeaveCriticalSection(DAT_007b5ae8);
  }
  iVar3 = (**(code **)(*(int *)this + 0x3c))();
  piVar5 = local_418;
  if ((iVar3 == 0) || (local_418 == (int *)0x0)) {
    FUN_00694c90((int *)&piStack_420);
    piStack_41c = piStack_420;
    if ((piStack_420 == (int *)0x0) ||
       (iVar3 = FUN_0056f040(*(int *)(piStack_420[1] + 4) + 4 + (int)piStack_420), iVar3 == 0)) {
      piStack_41c = (int *)0x0;
    }
    puVar4 = (undefined4 *)
             FUN_00648630(&piStack_41c,*(undefined4 *)(uVar2 + 4),*(undefined4 *)(uVar2 + 8));
    piVar5 = (int *)*puVar4;
    if (piVar5 != (int *)0x0) {
      InterlockedIncrement(piVar5 + 1);
    }
    piStack_424 = piVar5;
    FUN_005f8c70();
    FUN_0059f710();
    if (piStack_420 != (int *)0x0) {
      FUN_0056f130();
    }
    if (*(int *)(local_414 + 0x14) != 0) {
      FUN_00648490(&piStack_424,*(undefined4 *)(local_414 + 0xc));
      FUN_0066f920((int *)&piStack_424);
      FUN_005f8c70();
      piVar5 = piStack_424;
    }
    *param_1 = piVar5;
    if (piVar5 != (int *)0x0) {
      InterlockedIncrement(piVar5 + 1);
      uVar2 = InterlockedDecrement(piVar5 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (local_418 == (int *)0x0) {
      return param_1;
    }
    piVar5 = (int *)(*(int *)(*local_418 + 4) + (int)local_418);
    uVar2 = InterlockedDecrement(piVar5 + 1);
  }
  else {
    FUN_00647fb0(*(int *)(uVar2 + 4) + *(int *)((int)this + 0x10),*(undefined4 *)(uVar2 + 8));
    piVar5 = (int *)(*(int *)(*piVar5 + 4) + (int)piVar5);
    if (piVar5 != (int *)0x0) {
      InterlockedIncrement(piVar5 + 1);
    }
    piVar1 = piStack_41c;
    piStack_420 = piVar5;
    if (piVar5 != (int *)piStack_41c[6]) {
      if (piVar5 != (int *)0x0) {
        InterlockedIncrement(piVar5 + 1);
      }
      iVar3 = piVar1[6];
      piVar1[6] = (int)piVar5;
      if (iVar3 != 0) {
        FUN_005a0220();
      }
    }
    FUN_005f8c70();
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    piStack_424 = piVar1;
    if (*(int *)(uVar2 + 0x14) != 0) {
      FUN_00648490(&piStack_424,*(undefined4 *)(uVar2 + 0xc));
      FUN_0066f920((int *)&piStack_424);
      FUN_005f8c70();
    }
    piVar5 = piStack_424;
    *param_1 = piStack_424;
    if (piStack_424 != (int *)0x0) {
      lpAddend = piStack_424 + 1;
      InterlockedIncrement(lpAddend);
      uVar2 = InterlockedDecrement(lpAddend);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    FUN_005f8c70();
    piVar5 = (int *)(*(int *)(*local_418 + 4) + (int)local_418);
    uVar2 = InterlockedDecrement(piVar5 + 1);
  }
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar5 + 0xc))();
    }
    FUN_0056f130();
  }
  return param_1;
}

