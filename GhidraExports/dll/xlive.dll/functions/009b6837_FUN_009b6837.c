// FUN_009b6837 at 009b6837

int __thiscall
FUN_009b6837(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int *local_8;
  
  local_1c = (int *)0x0;
  local_18 = (uint)(param_1[2] == param_1[3]);
  local_c = 0;
  local_8 = (int *)0x0;
  local_10 = (uint)(param_1[2] == param_2);
  if (local_18 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)*param_1)();
  }
  uVar3 = local_14;
  piVar1 = (int *)FUN_009bae05(param_2,local_14 + 1,local_14,param_4,param_5,param_6);
  if (piVar1 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  piVar1[6] = param_7;
  *piVar1 = (int)(param_1 + 5);
  piVar1[1] = param_1[6];
  *(int **)param_1[6] = piVar1;
  param_1[6] = (int)piVar1;
  if (local_18 == 0) {
    local_2c = (undefined1 *)((int)piVar1 + 0x1d);
    *local_2c = 6;
    *(char *)((int)piVar1 + 0x1e) = (char)piVar1[7];
    local_28 = 2;
    local_24 = (int)piVar1 + 0x27;
    local_20 = param_6;
    iVar2 = (**(code **)(*param_1 + 0xc))(piVar1,param_1 + 4,1,&local_2c,2,0);
  }
  else {
    if (uVar3 != 0) {
      local_1c = piVar1 + piVar1[4] + 0x14;
      local_c = uVar3;
      local_8 = local_1c;
      if (local_10 == 0) {
        *local_1c = param_3;
        local_c = uVar3 - 1;
        local_8 = local_1c + 1;
      }
      (**(code **)(*param_1 + 4))(param_2,local_c,local_8);
    }
    piVar1[3] = param_1[1];
    piVar4 = param_1 + 1;
    *piVar4 = *piVar4 + 1;
    if (*piVar4 == 0) {
      param_1[1] = 1;
    }
    if (local_10 == 0) {
      piVar1[0x14] = 0x34343434;
      iVar2 = (**(code **)(*param_1 + 0x10))(piVar1);
      uVar3 = local_14;
      if (iVar2 != 0) goto LAB_009b6a22;
    }
    if ((uVar3 < 2) && ((uVar3 == 0 || (local_10 == 0)))) {
      if (local_10 != 0) {
        piVar1[0x14] = 0x34343434;
        iVar2 = (**(code **)(*param_1 + 0x14))(piVar1,param_8);
        goto LAB_009b6a1c;
      }
      *(undefined1 *)((int)piVar1 + 0x1d) = 8;
      uVar3 = piVar1[3];
      *(uint *)((int)piVar1 + 0x1e) =
           (uVar3 & 0xff0000 | uVar3 >> 0x10) >> 8 | (uVar3 << 0x10 | uVar3 & 0xff00) << 8;
      uVar5 = 1;
      local_28 = 5;
      piVar4 = local_1c;
      uVar3 = 1;
    }
    else {
      *(undefined1 *)((int)piVar1 + 0x1d) = 7;
      *(char *)((int)piVar1 + 0x1e) = (char)piVar1[7];
      uVar5 = FUN_009af421(piVar1[2]);
      *(undefined4 *)((int)piVar1 + 0x1f) = uVar5;
      uVar3 = piVar1[3];
      *(uint *)((int)piVar1 + 0x23) =
           (uVar3 << 0x10 | uVar3 & 0xff00) << 8 | (uVar3 & 0xff0000 | uVar3 >> 0x10) >> 8;
      uVar5 = 2;
      local_24 = (int)piVar1 + 0x27;
      local_28 = 10;
      local_20 = param_6;
      piVar4 = local_8;
      uVar3 = local_c;
    }
    local_2c = (undefined1 *)((int)piVar1 + 0x1d);
    iVar2 = (**(code **)(*param_1 + 0xc))(piVar1,piVar4,uVar3,&local_2c,uVar5,1);
  }
LAB_009b6a1c:
  if (iVar2 == 0) {
    return 0;
  }
LAB_009b6a22:
  if (local_14 != 0) {
    (**(code **)(*param_1 + 8))(local_c,local_8);
  }
  FUN_009ad434(piVar1);
  FUN_009badf9(piVar1);
  return iVar2;
}

