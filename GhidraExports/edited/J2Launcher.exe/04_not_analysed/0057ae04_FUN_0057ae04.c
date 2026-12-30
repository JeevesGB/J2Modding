// FUN_0057ae04 at 0057ae04

undefined4 FUN_0057ae04(void *param_1,int param_2,undefined4 param_3)

{
  undefined1 local_10c [128];
  undefined1 local_8c [128];
  undefined1 local_c [8];
  
  _memset(param_1,0,0x10);
  _memset(local_c,0,8);
  FUN_004803fc(param_2,local_8c);
  FUN_004803fc(param_2 + 8,local_10c);
  FUN_00483004(param_3,param_1,0x10,local_8c,local_10c,local_8c,local_c,1);
  return 1;
}

