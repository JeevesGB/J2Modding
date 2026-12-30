// FUN_004aa90b at 004aa90b

void __fastcall FUN_004aa90b(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  void *this;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  piVar1 = (int *)(param_2 + 0x4ac);
  iVar2 = *piVar1;
  if (iVar2 < *(int *)(param_2 + 0x4b0)) {
    iVar2 = iVar2 + 1;
    *piVar1 = iVar2;
  }
  else {
    *piVar1 = 1;
  }
  this = (void *)*piVar1;
  FUN_00570730(iVar2,local_50,"DNA_Cam%d");
  FUN_004152a3(this,local_50,param_3,0,0);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

