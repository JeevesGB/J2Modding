// FUN_00517c94 at 00517c94

void __thiscall FUN_00517c94(void *this,undefined4 param_1)

{
  int *piVar1;
  undefined4 *unaff_ESI;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  *unaff_ESI = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[1] = param_1;
  FUN_00570730(this,local_28,"CrewMate%d");
  piVar1 = FUN_004f31e4(local_28);
  unaff_ESI[2] = piVar1;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

