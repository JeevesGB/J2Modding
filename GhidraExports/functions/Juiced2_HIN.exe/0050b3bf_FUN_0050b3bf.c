// FUN_0050b3bf at 0050b3bf

void FUN_0050b3bf(int param_1)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  void *this;
  int iVar4;
  void *this_00;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this_01;
  undefined4 extraout_ECX_01;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  char *pcVar9;
  float local_30;
  undefined4 local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (1.0 <= *(float *)(param_1 + 0x3c)) goto LAB_0050b7a6;
  fVar7 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 3.0 + *(float *)(param_1 + 0x3c);
  *(float *)(param_1 + 0x3c) = fVar7;
  if (1.0 < fVar7) {
    *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x38);
  }
  fVar5 = FUN_0040cd5e(*(float *)(param_1 + 0x24),*(float *)(param_1 + 0x30));
  fVar7 = (float)fVar5;
  fVar5 = FUN_0040cd5e(*(float *)(param_1 + 0x28),*(float *)(param_1 + 0x34));
  fVar1 = (float)fVar5;
  fVar5 = FUN_0040cd5e(*(float *)(param_1 + 0x2c),*(float *)(param_1 + 0x38));
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    if (*(int *)(param_1 + 0x58) == 0) {
      iVar4 = *piVar2;
      (**(code **)(iVar4 + 0x18))();
      (**(code **)(iVar4 + 0x10))(fVar7);
      iVar4 = *(int *)(param_1 + 4) + 200;
    }
    else {
      if (piVar2 == (int *)0x0) goto LAB_0050b4e4;
      iVar4 = *piVar2;
      fVar6 = (float10)(**(code **)(iVar4 + 0x14))();
      (**(code **)(iVar4 + 0x10))((float)fVar6);
      iVar4 = *(int *)(param_1 + 4) + 0xd8;
    }
    FUN_0047ef5a(iVar4);
  }
LAB_0050b4e4:
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 != (int *)0x0) {
    if (*(int *)(param_1 + 0x58) == 0) {
      iVar4 = *piVar2;
      (**(code **)(iVar4 + 0x18))();
      fVar6 = (float10)(float)fVar5;
    }
    else {
      if (piVar2 == (int *)0x0) goto LAB_0050b51a;
      iVar4 = *piVar2;
      fVar6 = (float10)(**(code **)(iVar4 + 0x14))();
    }
    (**(code **)(iVar4 + 0x10))((float)fVar6);
  }
LAB_0050b51a:
  piVar2 = *(int **)(param_1 + 0xc);
  if (piVar2 != (int *)0x0) {
    if (*(int *)(param_1 + 0x58) == 0) {
      iVar4 = *piVar2;
      (**(code **)(iVar4 + 0x18))();
      fVar6 = (float10)(**(code **)(*piVar2 + 0x24))();
      fVar6 = (float10)fVar7 - fVar6 * (float10)0.5;
    }
    else {
      if (piVar2 == (int *)0x0) goto LAB_0050b5ca;
      piVar3 = *(int **)(param_1 + 0xc);
      iVar4 = *piVar2;
      (**(code **)(iVar4 + 0x28))();
      fVar6 = (float10)(**(code **)(*piVar3 + 0x14))();
    }
    (**(code **)(iVar4 + 0x10))((float)fVar6);
    local_30 = ((fVar7 - *(float *)(param_1 + 0x18)) / *(float *)(param_1 + 0x1c)) * 100.0;
    if (0.0 <= local_30) {
      if (100.0 < local_30) {
        local_30 = 100.0;
      }
    }
    else {
      local_30 = 0.0;
    }
    FUN_00407f61(this_00,local_30);
    FUN_00564960();
  }
LAB_0050b5ca:
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    if (*(int *)(param_1 + 0x58) == 0) {
      fVar8 = fVar1 + fVar7;
      fVar6 = (float10)(**(code **)(*piVar2 + 0x24))();
      local_2c = (float)((float10)fVar8 - fVar6 * (float10)0.5);
      fVar6 = (float10)(**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
      if ((float10)fVar8 - fVar6 < (float10)local_2c) {
        fVar6 = (float10)(**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
        local_2c = (float)((float10)fVar8 - fVar6);
      }
      iVar4 = **(int **)(param_1 + 0x10);
      (**(code **)(iVar4 + 0x18))();
      (**(code **)(iVar4 + 0x10))(local_2c);
      fVar8 = (fVar8 - *(float *)(param_1 + 0x18)) / *(float *)(param_1 + 0x1c);
      this = extraout_ECX;
    }
    else {
      if (piVar2 == (int *)0x0) goto LAB_0050b684;
      piVar3 = *(int **)(param_1 + 0x10);
      iVar4 = *piVar2;
      (**(code **)(iVar4 + 0x24))();
      fVar6 = (float10)(**(code **)(*piVar3 + 0x14))();
      (**(code **)(iVar4 + 0x10))((float)fVar6);
      fVar8 = ((fVar1 + fVar7) - *(float *)(param_1 + 0x18)) / *(float *)(param_1 + 0x1c);
      this = extraout_ECX_00;
    }
    fVar8 = fVar8 * 100.0;
    local_2c = 0.0;
    if ((0.0 <= fVar8) && (local_2c = 100.0, fVar8 <= 100.0)) {
      local_2c = fVar8;
    }
    FUN_00407f61(this,local_2c);
    FUN_00564960();
  }
LAB_0050b684:
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    if (*(int *)(param_1 + 0x58) == 0) {
      fVar6 = (float10)(**(code **)(*piVar2 + 0x24))();
      iVar4 = **(int **)(param_1 + 0x14);
      (**(code **)(iVar4 + 0x18))();
      fVar6 = (float10)(float)((float10)(fVar1 * 0.5 + fVar7) - fVar6 * (float10)0.5);
    }
    else {
      if (piVar2 == (int *)0x0) goto LAB_0050b7a6;
      piVar3 = *(int **)(param_1 + 0x14);
      iVar4 = *piVar2;
      (**(code **)(iVar4 + 0x24))();
      fVar6 = (float10)(**(code **)(*piVar3 + 0x14))();
    }
    (**(code **)(iVar4 + 0x10))((float)fVar6);
    FUN_00407f61(this_01,(((float)fVar5 - *(float *)(param_1 + 0x18)) / *(float *)(param_1 + 0x1c))
                         * 100.0);
    FUN_00564960();
  }
LAB_0050b7a6:
  fVar7 = *(float *)(param_1 + 0x40) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 2.0;
  *(float *)(param_1 + 0x40) = fVar7;
  if (fVar7 < 0.0) {
    *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00418ad5(*(int *)(param_1 + 8));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    local_2c = (float)CONCAT13((char)(int)(*(float *)(param_1 + 0x40) * 255.0),
                               (int3)*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1cc));
    FUN_0043346a(local_2c);
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_00564870(*(int *)(param_1 + 0x50),-1);
    FUN_00570730(extraout_ECX_01,local_28,"%.f");
    FUN_00564960();
    iVar4 = FUN_0056a1a0("P2W_DRIVELOGOBOX2",0);
    if (iVar4 != 0) {
      if (*(int *)(param_1 + 0x44) == 0) {
        pcVar9 = "Gadget_PowerCard";
      }
      else {
        pcVar9 = "Gadget_PowerCard_Proto";
      }
      FUN_00548270(pcVar9);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

