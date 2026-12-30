// FUN_004c5040 at 004c5040

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __cdecl FUN_004c5040(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  undefined1 auStack_2824 [4];
  undefined **local_2820 [18];
  undefined4 local_27d8 [18];
  undefined4 local_2790 [2529];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_2824;
  FUN_00585230(DAT_007a9548,local_2820);
  iVar1 = FUN_005915a0();
  piVar5 = DAT_007a92a0;
  piVar4 = DAT_007a92a4;
  if (iVar1 != 0) {
    for (; piVar4 = DAT_007a92a4, piVar5 != DAT_007a92a4; piVar5 = piVar5 + 0x9df) {
      puVar2 = FUN_00585230(DAT_007a9548,local_27d8);
      uVar3 = FUN_005916a0((int)puVar2);
      piVar4 = piVar5;
      if ((char)uVar3 != '\0') break;
    }
  }
  piVar5 = DAT_007a92a4;
  local_2820[0] = jet::Network::User::vftable;
  if (piVar4 == DAT_007a92a4) {
    piVar4 = FUN_004c3aef(param_1);
    if (piVar4 == piVar5) {
      FUN_004c2552(this,param_1);
      FUN_004c3590((undefined2 *)local_2790);
      FUN_004cb242(local_2790);
      goto LAB_004c5102;
    }
  }
  else {
    *piVar4 = param_1;
  }
  FUN_004c3590((undefined2 *)piVar4);
LAB_004c5102:
  __security_check_cookie(local_c ^ (uint)auStack_2824);
  return;
}

