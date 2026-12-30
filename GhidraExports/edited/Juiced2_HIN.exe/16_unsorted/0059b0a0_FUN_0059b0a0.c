// FUN_0059b0a0 at 0059b0a0

bool __fastcall
FUN_0059b0a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  bVar1 = FUN_0059b000(param_1,param_2,param_3,param_4,param_5,param_6,param_7,&local_8);
  bVar1 = CONCAT31(extraout_var,bVar1) != 0;
  if (bVar1) {
    *param_8 = local_8;
  }
  return bVar1;
}

