// FUN_0061e4b0 at 0061e4b0

void __thiscall FUN_0061e4b0(void *this,int *param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int *local_c;
  
  iVar7 = 0;
  local_c = this;
  if ((*(int *)(in_EAX + 0x38) != 0) && (local_c = (int *)0x0, *(int *)(in_EAX + 0x38) != 0)) {
    do {
      piVar3 = (int *)(iVar7 + 0x10 + *(int *)(in_EAX + 0x3c));
      iVar6 = *piVar3;
      if (iVar6 != 0) {
        *piVar3 = 0;
        piVar3 = (int *)(*(int *)(*(int *)(iVar6 + 8) + 4) + 8 + iVar6);
        uVar2 = InterlockedDecrement(piVar3 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar3 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      local_c = (int *)((int)local_c + 1);
      iVar7 = iVar7 + 0x14;
    } while (local_c < *(int **)(in_EAX + 0x38));
  }
  *(undefined4 *)(in_EAX + 0x38) = 0;
  *(undefined4 *)(in_EAX + 0x50) = 0;
  iVar7 = *param_3;
  if (iVar7 != *(int *)(in_EAX + 0x70)) {
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
    }
    iVar7 = *(int *)(in_EAX + 0x70);
    *(int *)(in_EAX + 0x70) = *param_3;
    if (iVar7 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
      uVar2 = InterlockedDecrement(piVar3 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  FUN_00639880();
  piVar3 = (int *)FUN_00639aa0(param_1,param_2);
  iVar7 = *piVar3;
  if (iVar7 != *(int *)(in_EAX + 0x60)) {
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(iVar7 + 4));
    }
    piVar1 = *(int **)(in_EAX + 0x60);
    *(int *)(in_EAX + 0x60) = *piVar3;
    if (piVar1 != (int *)0x0) {
      uVar2 = InterlockedDecrement(piVar1 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (local_c != (int *)0x0) {
    uVar2 = InterlockedDecrement(local_c + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*local_c + 0xc))();
      }
      FUN_0056f130();
    }
  }
  bVar8 = DAT_007a0be0 == 0;
  *(undefined4 *)(in_EAX + 0x4c) = 1;
  if (bVar8) {
    FUN_005737c0();
  }
  puVar4 = FUN_00573720();
  uVar5 = FUN_0056e300(0x800,0x10,0,0,(undefined4 *)(puVar4 + 8));
  iVar7 = *(int *)(in_EAX + 0x60);
  *(undefined4 *)(in_EAX + 100) = uVar5;
  FUN_00640c60();
  piVar3 = *(int **)(iVar7 + 8);
  FUN_00640c60();
  FUN_006414b0(*piVar3,uVar5,0x800);
  InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX),0x4000);
  if ((*(uint *)(*(int *)(*(int *)(in_EAX + 4) + 4) + in_EAX + 8) & 0x40000000) == 0) {
    iVar6 = FUN_0056f040(*(int *)(*(int *)(in_EAX + 4) + 4) + 4 + in_EAX);
    iVar7 = in_EAX;
    if (iVar6 != 0) goto LAB_0061e6c9;
  }
  else {
    FUN_0056f130();
    in_EAX = 0;
  }
  iVar7 = 0;
LAB_0061e6c9:
  FUN_00639880();
  FUN_00639b10();
  if (iVar7 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (in_EAX != 0) {
    FUN_0056f130();
  }
  return;
}

