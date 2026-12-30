// FUN_004e1520 at 004e1520

int FUN_004e1520(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,void *param_6,int param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 local_82c;
  undefined4 local_828;
  undefined4 local_824;
  int local_820;
  undefined1 local_81c [2048];
  int local_1c;
  undefined4 local_18;
  
  local_82c = param_1;
  local_828 = param_4;
  local_824 = param_5;
  if ((param_6 == (void *)0x0) || (param_7 < 1)) {
    local_820 = 0;
  }
  else {
    FID_conflict__memcpy(local_81c,param_6,param_7 << 8);
    local_820 = param_7;
  }
  iVar1 = FUN_004e111c(param_2,param_3,&local_82c,0x810,&local_1c,0x18);
  if ((iVar1 == -0x3f10f6c5) && (iVar1 = local_1c, param_8 != (undefined4 *)0x0)) {
    *param_8 = local_18;
  }
  return iVar1;
}

