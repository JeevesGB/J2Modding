// FUN_004aca17 at 004aca17

void FUN_004aca17(int param_1,int param_2,int param_3)

{
  float fVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  float10 fVar3;
  uint local_44 [4];
  int local_34;
  float local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  fVar3 = FUN_00424736();
  local_30 = (float)fVar3;
  if (param_2 == 0) {
    local_34 = *(int *)(param_3 + 0x1c4) + 1;
    fVar1 = (float)local_34;
    if (local_34 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_30 = fVar1 * local_30;
  }
  FUN_00570730(extraout_ECX,local_2c,"%.01f ");
  FUN_00564960();
  piVar2 = FUN_00575c80(&local_34);
  local_30 = (float)(**(code **)(*(int *)*piVar2 + 8))();
  FUN_00499328();
  if ((local_30 == 7.00649e-45) || (local_30 == 1.12104e-44)) {
    FUN_0040c3c2(local_44);
    FUN_0040c480(local_44);
    FUN_0040c4c2(local_44);
    FUN_0040c4c2(local_44);
    FUN_005649e0();
  }
  else {
    FUN_0040c436(local_44);
    FUN_00564a60(param_1);
  }
  if (local_44[0] != 0) {
    FUN_0056e3b0(local_44[0]);
  }
  local_34 = 0;
  FUN_0047f22c(param_1 + 0x5c);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

