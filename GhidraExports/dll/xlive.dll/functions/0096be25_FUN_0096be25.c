// FUN_0096be25 at 0096be25

int __thiscall FUN_0096be25(undefined4 *param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar3 = FUN_00968326(param_2,&local_8,0);
  if (iVar3 < 0) {
    return iVar3;
  }
  param_1[1] = 0;
  *param_1 = 0x46464952;
  param_1[2] = local_8;
  param_1[5] = 0x20746d66;
  param_1[6] = param_1;
  param_1[7] = local_8;
  param_1[10] = 0x61746164;
  param_1[0xb] = param_1;
  param_1[0xc] = local_8;
  param_2 = FUN_0096bd3c();
  if ((((-1 < param_2) && (param_2 = FUN_0096bd3c(), -1 < param_2)) &&
      (param_2 = FUN_0096bd3c(), -1 < param_2)) &&
     (param_2 = FUN_0096bdb2(0,&local_c,4), -1 < param_2)) {
    if (local_c != (undefined4 *)0x45564157) {
      return -0x7ff8fffe;
    }
    uVar2 = param_1[9];
    iVar3 = FUN_00936e15(uVar2);
    param_1[0x11] = iVar3;
    if (iVar3 == 0) {
LAB_0096bee8:
      param_2 = -0x7ff8fff2;
    }
    else {
      param_2 = FUN_0096bdb2(0,iVar3,uVar2);
      if (-1 < param_2) {
        sVar1 = *(short *)param_1[0x11];
        *(short *)(param_1 + 0x10) = sVar1;
        if (sVar1 != 1) {
          param_2 = -0x7ff8ffa9;
        }
        if (-1 < param_2) {
          uVar2 = param_1[0xe];
          iVar3 = FUN_00936e15(uVar2);
          param_1[0xf] = iVar3;
          if (iVar3 == 0) goto LAB_0096bee8;
          param_2 = FUN_0096bde6(0,iVar3,uVar2,&param_2);
          if (-1 < param_2) goto LAB_0096bf4d;
        }
      }
    }
  }
  FUN_0094a5ca();
LAB_0096bf4d:
  FUN_00967cec(local_8);
  return param_2;
}

