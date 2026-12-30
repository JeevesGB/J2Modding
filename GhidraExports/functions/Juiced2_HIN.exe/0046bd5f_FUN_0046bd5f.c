// FUN_0046bd5f at 0046bd5f

void FUN_0046bd5f(void)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  undefined4 *local_a4;
  undefined4 local_a0;
  int local_9c;
  int local_98;
  char local_91;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3a8();
  uVar2 = extraout_ECX;
  do {
    FUN_00570730(uVar2,local_90,"cardecals_%02d.dat");
    piVar1 = (int *)(**(code **)*local_a4)(&local_9c,local_90,0);
    local_91 = *piVar1 == 0;
    uVar2 = extraout_ECX_00;
    if (local_9c != 0) {
      FUN_0056f0d0();
      local_9c = 0;
      uVar2 = extraout_ECX_01;
    }
  } while (local_91 == '\0');
  (**(code **)*local_a4)(&local_98,local_90,1);
  if (local_98 != 0) {
    local_9c = 0;
    local_a0 = 0;
    FUN_0042a213();
    FUN_0045f47a();
    FUN_00480e8d((int)&local_a0);
    FUN_00418b4b();
    if (local_98 != 0) {
      FUN_0056f0d0();
      local_98 = 0;
    }
  }
  FUN_0040c332((int *)&local_a4);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

