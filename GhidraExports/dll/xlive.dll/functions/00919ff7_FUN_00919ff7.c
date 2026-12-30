// FUN_00919ff7 at 00919ff7

int __thiscall
FUN_00919ff7(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,char param_7)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float local_3c [4];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  local_8 = param_5 / 3;
  uVar1 = param_2[0x29];
  local_1c = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
  local_18 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
  local_14 = (float)(uVar1 & 0xff) * 0.003921569;
  local_10 = (float)(uVar1 >> 0x18) * 0.003921569;
  local_c = param_1;
  if (param_7 == '\0') {
    if (((param_6 & 1) == 0) || (iVar2 = (**(code **)(*param_2 + 0x74))(), iVar2 == 0)) {
      iVar2 = (**(code **)(*param_2 + 0x18))(3);
    }
    else {
      iVar2 = (**(code **)(*param_2 + 0x18))(4);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar1 = param_2[0x2a];
      local_2c = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
      local_28 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
      local_24 = (float)(uVar1 & 0xff) * 0.003921569;
      local_20 = (float)(uVar1 >> 0x18) * 0.003921569 * local_10;
      iVar2 = (**(code **)(*param_2 + 0x40))(0,0,&local_2c);
    }
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x18))(1);
  }
  if ((-1 < iVar2) && (iVar2 = (**(code **)(*param_2 + 0x14))(2), -1 < iVar2)) {
    if (param_7 == '\0') {
      local_2c = *(float *)(param_1 + 0xd8);
      local_28 = *(float *)(param_1 + 0xdc);
      local_24 = 0.0;
      local_20 = 0.0;
      iVar2 = (**(code **)(*param_2 + 0xb8))(&local_2c);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    iVar2 = (**(code **)(*param_2 + 0x3c))(param_3);
    if (-1 < iVar2) {
      if (0xffff < param_5) {
        param_5 = 0xffff;
        local_8 = 0x5555;
      }
      if ((((param_6 & 1) != 0) && (iVar2 = (**(code **)(*param_2 + 0x74))(), iVar2 == 0)) &&
         (param_7 == '\0')) {
        param_2[0xe] = (int)((float)param_2[0xe] + 1.0);
        param_2[0xf] = (int)((float)param_2[0xf] + 1.0);
        (**(code **)(*param_2 + 0x1c))();
        uVar1 = param_2[0x2a];
        local_2c = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
        local_28 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
        local_24 = (float)(uVar1 & 0xff) * 0.003921569;
        local_20 = (float)(uVar1 >> 0x18) * 0.003921569 * local_10;
        iVar2 = (**(code **)(*param_2 + 0x40))(0,&local_2c,0);
        if (iVar2 < 0) {
          return iVar2;
        }
        (**(code **)(*param_2 + 100))(local_8,param_5);
        (**(code **)(*param_2 + 0xd8))(0,local_8,param_4,param_5,0,0);
        param_2[0xe] = (int)((float)param_2[0xe] - 1.0);
        param_2[0xf] = (int)((float)param_2[0xf] - 1.0);
        (**(code **)(*param_2 + 0x1c))();
      }
      local_3c[3] = local_10;
      local_3c[2] = 1.0;
      local_3c[1] = 1.0;
      local_3c[0] = 1.0;
      pfVar3 = local_3c;
      if (param_7 == '\0') {
        pfVar3 = &local_1c;
      }
      iVar2 = (**(code **)(*param_2 + 0x40))(0,pfVar3,0);
      if (-1 < iVar2) {
        (**(code **)(*param_2 + 100))(local_8,param_5);
        iVar2 = (**(code **)(**(int **)(local_c + 0x3c) + 0xd8))(0,local_8,param_4,param_5,0,0);
        (**(code **)(*param_2 + 0x3c))(0);
      }
    }
  }
  return iVar2;
}

