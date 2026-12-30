// FUN_004feefa at 004feefa

void __fastcall FUN_004feefa(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int *local_30;
  int local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_2c = 0;
  FUN_0040c332(&local_2c);
  piVar1 = FUN_00638b50(&local_2c);
  FUN_00639400((int *)*piVar1,(int *)&local_30,"skinned",0,1,3);
  FUN_0040c332(&local_2c);
  FUN_00570060(local_28,param_2);
  FUN_005700f0(local_28,".jfs");
  iVar2 = (**(code **)(*local_30 + 4))(local_28,0);
  if (iVar2 == 0) {
    *param_1 = 0;
  }
  else {
    FUN_00639400(local_30,&local_2c,param_2,2,0,3);
    FUN_0040c3a8();
    FUN_0040c332(&local_2c);
  }
  FUN_0040c332((int *)&local_30);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

