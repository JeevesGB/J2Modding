// FUN_00466eba at 00466eba

void FUN_00466eba(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  void *this;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int iVar6;
  int local_14;
  undefined4 *local_10;
  int local_c;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0048d20c();
  }
  for (piVar4 = *(int **)(param_1 + 8); piVar4 != *(int **)(param_1 + 0xc); piVar4 = piVar4 + 1) {
    iVar6 = *piVar4;
    if (*(int *)(*(int *)(param_1 + 0x38) + 0x10) != 0) {
      puVar1 = (undefined4 *)FUN_00492f90(*(int *)(*(int *)(param_1 + 0x38) + 0x10));
      FUN_0045a43d(iVar6,*puVar1,puVar1[1],puVar1[2],(float)puVar1[3]);
    }
    FUN_00479f88(*(void **)(iVar6 + 0x214),0,1);
    uVar5 = DAT_0078f290;
    *(undefined4 *)(*(int *)(iVar6 + 0x274) + 0x30) = 0;
    FUN_004f1a45(*(int *)(*(int *)(*(int *)(iVar6 + 0x274) + 0x10) + 8) * 0x78 + 4 + DAT_007992b8,
                 (undefined1 *)0x1c,0,uVar5);
    FUN_004f1769();
    iVar2 = extraout_ECX;
    if (*(float **)(iVar6 + 0x30c) != (float *)0x0) {
      FUN_00481aaf(*(float **)(iVar6 + 0x30c));
      iVar2 = extraout_ECX_00;
    }
    if (DAT_007a9548 != 0) {
      FUN_004010a1();
      for (iVar2 = DAT_007a92f8; iVar2 != DAT_007a92fc; iVar2 = iVar2 + 0xb8) {
        *(undefined4 *)(iVar2 + 0x28) = 0;
      }
      iVar2 = extraout_ECX_01;
      if (local_c != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
        iVar2 = extraout_ECX_02;
      }
    }
    if (*(int *)(iVar6 + 0x278) != 0) {
      FUN_00470eec(iVar6);
      iVar2 = extraout_ECX_03;
    }
    if (*(int *)(iVar6 + 0x9c) != 0) {
      FUN_00466682();
      iVar2 = extraout_ECX_04;
    }
    if (*(int *)(iVar6 + 0x27c) != 0) {
      (**(code **)(**(int **)(iVar6 + 0x27c) + 0x44))();
      iVar2 = extraout_ECX_05;
    }
    iVar6 = *(int *)(iVar6 + 0x270);
    if (iVar6 != 0) {
      if (*(int *)(*(int *)(iVar6 + 0xc) + 0x10) != 0) {
        this = (void *)(uint)(*(int *)(*(int *)(*(int *)(iVar6 + 0xc) + 0x10) + 0x38) != 0);
        FUN_0048bcef(this,(uint)this);
        iVar2 = extraout_ECX_06;
      }
      piVar3 = FUN_00414bc8(iVar2);
      if (*piVar3 != 0) {
        FUN_00414bc8(extraout_ECX_07);
        FUN_00418f85();
      }
      *(undefined4 *)(*(int *)(iVar6 + 0x18) + 0xc) = 0;
    }
  }
  if ((*(int *)(DAT_007992a8 + 0x1c) != 1) || (*(int *)(DAT_007a08e8 + 0x41c) != 5)) {
    local_14 = 10;
    do {
      FUN_00667460(*(void **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 0x30),0.2)
      ;
      for (iVar6 = *(int *)(param_1 + 8); iVar6 != *(int *)(param_1 + 0xc); iVar6 = iVar6 + 4) {
        FUN_0045d2f0();
      }
      iVar6 = *(int *)(param_1 + 8);
      if (iVar6 != *(int *)(param_1 + 0xc)) {
        do {
          FUN_0045d37c(0.2);
          iVar6 = iVar6 + 4;
        } while (iVar6 != *(int *)(param_1 + 0xc));
      }
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  for (piVar4 = *(int **)(param_1 + 8); piVar4 != *(int **)(param_1 + 0xc); piVar4 = piVar4 + 1) {
    FUN_00478e57(*(int *)(*piVar4 + 0x214),1);
  }
  if (*(undefined4 **)(param_1 + 0x38) != (undefined4 *)0x0) {
    FUN_0048d8a3(*(undefined4 **)(param_1 + 0x38));
  }
  iVar2 = DAT_007992b0;
  iVar6 = DAT_007992a4;
  if (*(int *)(DAT_007992a8 + 0x18) == 10) {
    if (*(int *)(DAT_007992a4 + 0x28) == 0) {
      *(undefined4 *)(DAT_007992b0 + 0x38) = *(undefined4 *)(DAT_007992a4 + 0x34);
      uVar5 = *(undefined4 *)(iVar6 + 0xb4);
    }
    else {
      *(undefined4 *)(DAT_007992b0 + 0x38) = *(undefined4 *)(DAT_007992a4 + 0xb4);
      uVar5 = *(undefined4 *)(iVar6 + 0x34);
    }
    *(undefined4 *)(iVar2 + 0x34) = uVar5;
  }
  FUN_005c4c10();
  return;
}

