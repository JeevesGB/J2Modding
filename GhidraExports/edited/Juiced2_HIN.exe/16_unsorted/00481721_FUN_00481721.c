// FUN_00481721 at 00481721

/* WARNING: Removing unreachable block (ram,0x0048176f) */
/* WARNING: Removing unreachable block (ram,0x00481787) */
/* WARNING: Removing unreachable block (ram,0x004817c3) */

void FUN_00481721(int param_1,int param_2,float param_3)

{
  uint uVar1;
  
  uVar1 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  *(int *)(param_1 + 0x10) = param_2;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else if (((param_2 == 1) || (param_2 == 2)) || (param_2 == 3)) {
    FUN_0042a213();
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}

