// FUN_00599e90 at 00599e90

bool __fastcall FUN_00599e90(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;
  void *this;
  undefined3 extraout_var;
  undefined4 *local_14;
  
  piVar2 = FUN_00571db0();
  this = (void *)FUN_00401063(0x30,0x10,0,0,piVar2);
  if (this == (void *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    local_14 = FUN_00599d70(this,param_1,param_2,1);
  }
  *param_3 = local_14;
  bVar1 = FUN_0056f180();
  bVar1 = CONCAT31(extraout_var,bVar1) != 0;
  if (!bVar1) {
    FUN_0056f0d0();
  }
  return bVar1;
}

