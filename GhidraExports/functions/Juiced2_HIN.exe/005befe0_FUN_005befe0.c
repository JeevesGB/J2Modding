// FUN_005befe0 at 005befe0

void __fastcall FUN_005befe0(undefined4 param_1,int param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int *local_c [2];
  int local_4;
  
  iVar2 = *(int *)(param_2 + 4);
  iVar4 = DAT_007ae49c;
  if (iVar2 != DAT_007ae49c) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar4 = *(int *)(param_2 + 4);
    if (DAT_007ae49c != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(DAT_007ae49c + 4) + 4) + 4 + DAT_007ae49c);
      DAT_007ae49c = *(int *)(param_2 + 4);
      uVar5 = InterlockedDecrement(piVar1 + 1);
      iVar4 = DAT_007ae49c;
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        iVar4 = DAT_007ae49c;
      }
    }
  }
  DAT_007ae49c = iVar4;
  local_4 = 0;
  local_c[0] = (int *)0x0;
  FUN_005c0690((void *)param_3[5],(int *)&param_3,*param_3,(int *)(param_3 + 1),(int *)local_c);
  puVar3 = param_3;
  if (param_3 != (uint *)0x0) {
    uVar5 = InterlockedDecrement((LONG *)(param_3 + 1));
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*puVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    param_3 = (uint *)0x0;
  }
  piVar1 = local_c[0];
  if (local_c[0] != (int *)0x0) {
    uVar5 = InterlockedDecrement(local_c[0] + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    local_c[0] = (int *)0x0;
  }
  if (local_4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_4 + 0xe4) + 4) + 0xe4 + local_4);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

