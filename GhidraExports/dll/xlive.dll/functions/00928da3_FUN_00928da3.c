// FUN_00928da3 at 00928da3

int FUN_00928da3(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int local_c;
  int *local_8;
  
  local_c = 0;
  local_8 = (int *)0x0;
  if (DAT_00ab60bc == 0) {
    iVar3 = FUN_00923e9d(param_1,&local_8);
    if (iVar3 < 0) {
      return iVar3;
    }
    (**(code **)(*local_8 + 0x54))(local_8,8,param_2 + 0xb,param_2 + 0x13);
    (**(code **)(*local_8 + 0x50))(local_8,1,param_2 + 10,0);
    local_1c = 0;
    local_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    (**(code **)(*local_8 + 0x58))(local_8,param_2[10],&local_1c);
  }
  else {
    iVar3 = FUN_00920283(param_1,&local_8);
    if (iVar3 < 0) {
      return iVar3;
    }
    piVar2 = param_2 + 7;
    FUN_0091fd6e(param_1,0,*param_2,piVar2);
    piVar4 = param_2 + 8;
    local_c = (**(code **)(*local_8 + 0x44))(local_8,piVar4);
    if ((local_c < 0) && (local_c != -0x7789f79a)) {
      (**(code **)(*local_8 + 0x4c))(local_8,0,*piVar2);
      piVar4 = (int *)*piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        *piVar2 = 0;
      }
    }
    else {
      local_c = (**(code **)(*local_8 + 0x48))(local_8,0);
      iVar3 = *local_8;
      if (-1 < local_c) {
        local_c = (**(code **)(iVar3 + 0x2c))(local_8,0,0,1,0,0x3f800000,0);
        if (-1 < local_c) goto LAB_00928ecd;
        iVar3 = *local_8;
      }
      (**(code **)(iVar3 + 0x4c))(local_8,0,*piVar2);
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *piVar2 = 0;
      }
      piVar2 = (int *)*piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *piVar4 = 0;
      }
    }
  }
LAB_00928ecd:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))(local_8);
  }
  return local_c;
}

