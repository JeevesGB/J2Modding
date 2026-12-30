// FUN_0052ba74 at 0052ba74

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0052ba74(void)

{
  undefined4 *unaff_ESI;
  undefined1 local_2034 [20];
  undefined4 local_2020;
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  (**(code **)(*(int *)*unaff_ESI + 0x14))(local_2034,0x2028);
  (**(code **)(*(int *)*unaff_ESI + 0x24))(local_2020);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

