// FUN_009210ea at 009210ea

int __thiscall
FUN_009210ea(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 local_14 [4];
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  *param_5 = 0;
  local_8 = (int *)0x0;
  if (param_3 < 2) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    uVar2 = *(uint *)(param_1[0x52] + 0x20) & 1;
    local_c = (int *)(-(uint)(uVar2 != 0) & 0x200);
    iVar1 = (**(code **)(*(int *)param_1[0x53] + 0x1c))
                      ((int *)param_1[0x53],param_2,1,1,local_c,0x15,uVar2 == 0,&local_8,0);
    if (-1 < iVar1) {
      iVar1 = FUN_00936e15(0xc);
      if (iVar1 == 0) {
        local_c = (int *)0x0;
      }
      else {
        local_c = (int *)FUN_00920832(local_8);
      }
      if (local_c == (int *)0x0) {
        iVar1 = -0x7ff8fff2;
      }
      else {
        iVar1 = (**(code **)(*(int *)param_1[0x53] + 0x70))
                          ((int *)param_1[0x53],local_8,0,local_14,0,0);
        piVar3 = local_c;
        if (-1 < iVar1) {
          iVar1 = (**(code **)(*param_1 + 0xfc))(local_10,param_2,param_3,param_4,0);
          (**(code **)(*(int *)param_1[0x53] + 0x74))((int *)param_1[0x53],local_8,0);
          piVar3 = local_c;
          if (-1 < iVar1) {
            *param_5 = local_c;
            piVar3 = (int *)0x0;
          }
        }
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
      }
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar1;
}

