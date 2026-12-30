// FUN_00459cce at 00459cce

void __thiscall FUN_00459cce(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  void *extraout_ECX_00;
  void *this_00;
  undefined4 *puVar2;
  int local_10 [3];
  
  iVar1 = DAT_007a08e8;
  *param_1 = Car::vftable;
  FUN_0041557e(this,*(int *)(iVar1 + 0x3a4),(int)param_1);
  local_10[0] = 0;
  if (*(char *)(param_1 + 3) != '\0') {
    puVar2 = param_1 + 5;
    do {
      if (puVar2[1] != 0) {
        FUN_0045b206((int)puVar2);
      }
      local_10[0] = local_10[0] + 1;
      puVar2 = puVar2 + 2;
    } while (local_10[0] < (int)(uint)*(byte *)(param_1 + 3));
  }
  iVar1 = FUN_0042b278(local_10);
  FUN_0062b870(extraout_ECX,iVar1);
  FUN_0042a282((int)local_10);
  if (param_1[0x27] != 0) {
    FUN_0056f0d0();
    param_1[0x27] = 0;
  }
  FUN_0045a742((int)param_1,(undefined4 *)0x0);
  if (param_1[0x85] != 0) {
    FUN_0056f0d0();
    param_1[0x85] = 0;
  }
  puVar2 = (undefined4 *)param_1[0x9f];
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
    param_1[0x9f] = 0;
  }
  if (param_1[0xa6] != 0) {
    FUN_0056f0d0();
    param_1[0xa6] = 0;
  }
  this_00 = (void *)0x0;
  if (param_1[0xb1] != 0) {
    FUN_0056e3b0(param_1[0xb1]);
    this_00 = extraout_ECX_00;
  }
  if (param_1[0x9c] != 0) {
    FUN_0048d139(this_00,*(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x38));
    param_1[0x9c] = 0;
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))(param_1 + 5);
    if (param_1[0xb4] != 0) {
      FUN_00431f9e();
      (**(code **)(*(int *)param_1[0x25] + 4))(local_10);
      FUN_0042a282((int)local_10);
    }
    if (param_1[0xb6] != 0) {
      FUN_00431f9e();
      (**(code **)(*(int *)param_1[0x25] + 4))(local_10);
      FUN_0042a282((int)local_10);
    }
  }
  if (param_1[0xb7] != 0) {
    FUN_0056f0d0();
    param_1[0xb7] = 0;
  }
  local_10[0] = param_1[0xc3];
  if (local_10[0] != 0) {
    FUN_0048161b(local_10[0]);
    FUN_0056e3b0(local_10[0]);
    param_1[0xc3] = 0;
  }
  puVar2 = (undefined4 *)param_1[0x9e];
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    FUN_0056e3b0((int)puVar2);
    param_1[0x9e] = 0;
  }
  FUN_00499328();
  FUN_00499328();
  FUN_00499328();
  FUN_00499328();
  FUN_00499328();
  FUN_00499328();
  FUN_00499328();
  FUN_00499328();
  FUN_00499328();
  FUN_0042a282((int)(param_1 + 0xb5));
  FUN_0042a282((int)(param_1 + 0xb3));
  FUN_0040c332(param_1 + 0xaf);
  FUN_00499328();
  if (param_1[0x6a] != 0) {
    FUN_0056f0d0();
    param_1[0x6a] = 0;
  }
  FUN_00401333(8,1,FUN_0042a282);
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

