// FUN_009211f8 at 009211f8

undefined4 * __thiscall
FUN_009211f8(int *param_1,undefined4 param_2,undefined4 *param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  iVar1 = (**(code **)(*(int *)param_1[0x53] + 0x80))((int *)param_1[0x53]);
  if (*(uint *)(iVar1 + 0xcc) < 0xffff0200) {
    local_8 = (int *)0x0;
    if (param_4 < 2) {
      param_3 = (undefined4 *)0x80070057;
    }
    else {
      *param_6 = 0;
      uVar2 = *(uint *)(param_1[0x52] + 0x20) & 1;
      local_c = (int *)(-(uint)(uVar2 != 0) & 0x200);
      iVar1 = (**(code **)(*(int *)param_1[0x53] + 0x1c))
                        ((int *)param_1[0x53],param_2,*param_3,1,local_c,0x15,uVar2 == 0,&local_8,0)
      ;
      if (-1 < iVar1) {
        iVar1 = FUN_00936e15(0xc);
        if (iVar1 == 0) {
          local_c = (int *)0x0;
        }
        else {
          local_c = (int *)FUN_00920832(local_8);
        }
        if (local_c == (int *)0x0) {
          param_3 = (undefined4 *)0x8007000e;
          iVar1 = (int)param_3;
        }
        else {
          iVar1 = (**(code **)(*(int *)param_1[0x53] + 0x70))
                            ((int *)param_1[0x53],local_8,0,&local_14,0,0);
          piVar3 = local_c;
          if (-1 < iVar1) {
            iVar1 = (**(code **)(*param_1 + 0xe0))
                              (local_10,param_2,*param_3,local_14,param_4,param_5);
            (**(code **)(*(int *)param_1[0x53] + 0x74))((int *)param_1[0x53],local_8,0);
            piVar3 = local_c;
            if (-1 < iVar1) {
              *param_6 = local_c;
              piVar3 = (int *)0x0;
            }
          }
          param_3 = (undefined4 *)iVar1;
          iVar1 = (int)param_3;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))(piVar3);
          }
        }
      }
      param_3 = (undefined4 *)iVar1;
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 8))(local_8);
      }
    }
  }
  else {
    *param_3 = 1;
    param_3 = (undefined4 *)(**(code **)(*param_1 + 0xdc))(param_2,param_4,param_5,param_6);
  }
  return param_3;
}

