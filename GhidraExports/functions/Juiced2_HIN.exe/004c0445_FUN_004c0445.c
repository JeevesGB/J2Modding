// FUN_004c0445 at 004c0445

void __fastcall FUN_004c0445(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *local_8;
  
  local_8 = param_1;
  FUN_0063f410(&local_8,0,1);
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    FUN_0056f0c0();
  }
  local_8 = piVar1;
  (**(code **)(*(int *)param_1[4] + 8))(&local_8);
  if (local_8 != (int *)0x0) {
    FUN_0056f0d0();
  }
  uVar2 = (**(code **)(*piVar1 + 0x3c))();
  (**(code **)(*(int *)param_1[5] + 0x20))(piVar1[3],uVar2);
  iVar3 = FUN_004bfd97();
  *(undefined4 *)(iVar3 + 0x10) = 1;
  FUN_0056f0d0();
  return;
}

