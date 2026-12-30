// FUN_007bceb9 at 007bceb9

uint FUN_007bceb9(int *param_1,int param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  
  if (param_2 < 0x1f) {
    if (param_2 == 0x1e) {
      return param_1[0x14];
    }
    switch(param_2) {
    case 0x10:
      param_1[0x2f] = param_4;
      return 1;
    case 0x14:
      return *(uint *)(param_1[4] + 0x24);
    case 0x15:
      return param_1[0xd];
    case 0x16:
      return param_1[0xf];
    case 0x17:
      return param_1[0xe];
    case 0x18:
      return param_1[0x10];
    case 0x19:
      return param_1[0x12];
    case 0x1a:
      return param_1[0x11];
    case 0x1b:
      return param_1[0x16];
    case 0x1c:
      return param_1[0x17];
    case 0x1d:
      return param_1[0x13];
    }
  }
  else {
    if (param_2 < 0x2b) {
      if (param_2 == 0x2a) {
        uVar2 = param_1[5];
        param_1[5] = param_3;
        return uVar2;
      }
      if (param_2 == 0x1f) {
        return param_1[0x15];
      }
      if (param_2 == 0x20) {
        puVar1 = (uint *)(param_1 + 0x29);
      }
      else {
        if (param_2 != 0x21) {
          if (param_2 == 0x28) {
            return param_1[0x2d];
          }
          if (param_2 == 0x29) {
            puVar1 = (uint *)(param_1 + 0x2d);
            goto LAB_007bcf6e;
          }
          goto switchD_007bced6_caseD_11;
        }
        puVar1 = (uint *)(param_1 + 0x2a);
      }
      *puVar1 = *puVar1 | param_3;
      return *puVar1;
    }
    if (param_2 == 0x2b) {
      return param_1[5];
    }
    if (param_2 == 0x2c) {
      uVar2 = param_1[8];
      param_1[8] = param_3;
      return uVar2;
    }
    if (param_2 == 0x2d) {
      return param_1[8];
    }
    if (param_2 == 0x32) {
      return param_1[0x2b];
    }
    if (param_2 == 0x33) {
      puVar1 = (uint *)(param_1 + 0x2b);
LAB_007bcf6e:
      uVar2 = *puVar1;
      *puVar1 = param_3;
      return uVar2;
    }
  }
switchD_007bced6_caseD_11:
  uVar2 = (**(code **)(*param_1 + 0x44))(param_1,param_2,param_3,param_4);
  return uVar2;
}

