// FUN_0048bed3 at 0048bed3

void FUN_0048bed3(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar4;
  uint uVar5;
  uint local_c;
  int local_8;
  
  iVar1 = param_1;
  local_c = (uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x40);
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x68))(&local_8);
  (**(code **)(*(int *)*puVar2 + 0x58))(&param_1,(int)*DAT_007992b4);
  if (local_8 != 0) {
    FUN_0056f0d0();
    local_8 = 0;
  }
  if (param_1 == 0) {
    FUN_0042a213();
  }
  iVar4 = param_1;
  if (param_1 != 0) {
    FUN_0056f0c0();
  }
  FUN_0048675a(iVar1,iVar4);
  uVar5 = -(uint)(*(int *)(iVar1 + 0x24) != 0) & param_2;
  iVar4 = extraout_ECX;
  if (uVar5 != 0) {
    FUN_0045e54b();
    local_c = *(uint *)(iVar1 + 0x28);
    iVar4 = extraout_ECX_00;
  }
  piVar3 = FUN_00414bc8(iVar4);
  *(uint *)(*piVar3 + 0x10) = local_c;
  *(uint *)(iVar1 + 0x1d4) = uVar5;
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  return;
}

