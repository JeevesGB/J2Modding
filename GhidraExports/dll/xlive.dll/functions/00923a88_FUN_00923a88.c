// FUN_00923a88 at 00923a88

int __thiscall
FUN_00923a88(int *param_1,undefined1 *param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_244 [512];
  uint local_44 [11];
  undefined1 *local_18;
  int local_14;
  undefined4 uStack_10;
  int local_c;
  int *local_8;
  
  uVar1 = (uint)param_2;
  *param_5 = 0;
  local_18 = (undefined1 *)0x0;
  local_14 = 0;
  uStack_10 = 0;
  local_8 = (int *)0x0;
  local_44[0] = (uint)param_2;
  local_44[1] = 1;
  local_44[2] = 1;
  local_44[3] = 1;
  local_44[4] = 0x1c;
  local_44[5] = 1;
  local_44[6] = 0;
  local_44[7] = 1;
  local_44[8] = 8;
  local_44[9] = 0;
  local_44[10] = 0;
  local_c = 0;
  if (param_3 < 2) {
    return -0x7ff8ffa9;
  }
  if (param_2 < 0x81) {
    param_2 = local_244;
LAB_00923b20:
    iVar2 = (**(code **)(*param_1 + 0xfc))(param_2,uVar1,param_3,param_4,1);
    if (iVar2 < 0) goto LAB_00923baa;
    local_18 = param_2;
    local_14 = uVar1 << 2;
    iVar2 = (**(code **)(*(int *)param_1[0x53] + 0x14))
                      ((int *)param_1[0x53],local_44,&local_18,&local_8);
    if (iVar2 < 0) goto LAB_00923baa;
    iVar2 = FUN_00936e15(0x24);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00922944();
    }
    if (piVar3 != (int *)0x0) {
      iVar2 = FUN_009229ac(param_1[0x53],local_8);
      if (-1 < iVar2) {
        *param_5 = piVar3;
        piVar3 = (int *)0x0;
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
      }
      goto LAB_00923baa;
    }
  }
  else {
    param_2 = (undefined1 *)FUN_00936e15((int)param_2 << 2);
    if (param_2 != (undefined1 *)0x0) {
      local_c = 1;
      goto LAB_00923b20;
    }
  }
  iVar2 = -0x7ff8fff2;
LAB_00923baa:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  local_8 = (int *)0x0;
  if ((local_c != 0) && (param_2 != (undefined1 *)0x0)) {
    FUN_00936e40(param_2);
  }
  return iVar2;
}

