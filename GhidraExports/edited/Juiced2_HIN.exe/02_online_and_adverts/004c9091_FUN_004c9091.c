// FUN_004c9091 at 004c9091

void __cdecl FUN_004c9091(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_ec [4];
  undefined **local_e8 [18];
  int local_a0 [2];
  undefined4 local_98 [18];
  undefined4 local_50;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_ec;
  FUN_00585230(DAT_007a954c,local_e8);
  iVar2 = FUN_005915a0();
  piVar1 = DAT_007a8ac0;
  piVar4 = piVar1;
  piVar5 = DAT_007a8abc;
  if (iVar2 != 0) {
    while ((piVar4 = piVar1, piVar5 != piVar1 &&
           (uVar3 = FUN_005916a0((int)(piVar5 + 2)), piVar4 = piVar5, (char)uVar3 == '\0'))) {
      piVar5 = piVar5 + 0x23;
    }
  }
  local_e8[0] = jet::Network::User::vftable;
  if (piVar4 == piVar1) {
    piVar4 = FUN_004c8fa1(param_1);
    if (piVar4 == piVar1) {
      FUN_00591460(local_98);
      local_50 = 0;
      local_a0[0] = param_1;
      FUN_004c8ea6();
      FUN_004cb3bc(local_a0);
      goto LAB_004c9145;
    }
  }
  else {
    *piVar4 = param_1;
  }
  FUN_004c8ea6();
LAB_004c9145:
  __security_check_cookie(local_c ^ (uint)auStack_ec);
  return;
}

