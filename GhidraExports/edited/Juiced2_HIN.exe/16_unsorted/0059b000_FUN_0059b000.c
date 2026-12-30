// FUN_0059b000 at 0059b000

bool __fastcall
FUN_0059b000(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  int *piVar1;
  void *this;
  undefined4 local_18;
  
  piVar1 = FUN_00571db0();
  this = (void *)FUN_00401063(0x120,0x10,0,0,piVar1);
  if (this == (void *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_18 = FUN_0059a1e0(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,1);
  }
  if (local_18 != (undefined4 *)0x0) {
    DAT_007a0c88 = local_18;
    *param_8 = local_18;
  }
  else {
    FUN_004320d2();
  }
  return local_18 != (undefined4 *)0x0;
}

