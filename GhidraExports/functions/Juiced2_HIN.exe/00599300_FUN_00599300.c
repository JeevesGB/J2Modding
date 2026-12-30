// FUN_00599300 at 00599300

undefined4 __thiscall
FUN_00599300(void *this,char *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = FUN_00599740((void *)((int)this + 4),&param_1);
  local_14 = *(int *)((int)this + 4);
  uVar2 = FUN_0041861d(local_14,&local_14);
  if ((uVar2 & 0xff) == 0) {
    bVar1 = FUN_0059b0a0(this,(int)this + 0x14,(int)this + 0x18,param_1,param_2,param_3,param_4,
                         &local_8);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      uVar3 = 0;
    }
    else {
      bVar1 = FUN_0056f180();
      if (CONCAT31(extraout_var_00,bVar1) == 0) {
        FUN_0056f0d0();
        *param_5 = 0;
        uVar3 = 0;
      }
      else {
        *param_5 = local_8;
        uVar3 = 1;
      }
    }
  }
  else {
    local_10 = (undefined4 *)(local_c + 0x14);
    *param_5 = *local_10;
    FUN_0056f0c0();
    uVar3 = 1;
  }
  return uVar3;
}

