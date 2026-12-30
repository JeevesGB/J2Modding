// FUN_004a62f8 at 004a62f8

void __fastcall FUN_004a62f8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_ECX_01;
  int iVar3;
  int local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  piVar1 = FUN_004a50c3(&local_54);
  iVar3 = *(int *)(*piVar1 + 0x1c);
  uVar2 = extraout_ECX;
  if (local_54 != 0) {
    FUN_0056f0d0();
    uVar2 = extraout_ECX_00;
  }
  if (iVar3 == 0) {
    local_54 = 8;
    if (*(int *)(param_3 + 0x18) == 10) {
      local_54 = 2;
    }
    iVar3 = 0;
    if (local_54 != 0) {
      do {
        FUN_00570730(uVar2,local_50,"rival%d");
        FUN_00555b10(param_2,local_50);
        iVar3 = iVar3 + 1;
        uVar2 = extraout_ECX_01;
      } while (iVar3 < local_54);
    }
    piVar1 = FUN_004a50c3(&local_54);
    *(undefined4 *)(*piVar1 + 0x1c) = 2;
    if (local_54 != 0) {
      FUN_0056f0d0();
    }
  }
  FUN_00553e80(param_2);
  FUN_00555b10(param_2,"delete");
  FUN_00555b10(param_2,"driver");
  FUN_00555b10(param_2,(char *)&PTR_s__0071f3d8);
  FUN_005554d0();
  FUN_00555530(*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x10) = 0;
  piVar1 = FUN_004a50c3(&local_54);
  if (*(int *)(*piVar1 + 0xc) == 0) {
    FUN_004a651a(param_3,param_2);
  }
  if (local_54 != 0) {
    FUN_0056f0d0();
  }
  piVar1 = FUN_004a50c3(&local_54);
  FUN_004a6424(*piVar1);
  if (local_54 != 0) {
    FUN_0056f0d0();
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

