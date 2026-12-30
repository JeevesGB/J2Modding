// FUN_009c6b30 at 009c6b30

void __fastcall FUN_009c6b30(undefined4 *param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  
  switch(*param_1) {
  case 1:
    param_1[1] = 0x800703e5;
    if (param_1[8] == 0) {
      param_1[3] = 0x214;
      pvVar2 = (void *)FUN_00543191(0x214);
      param_1[8] = pvVar2;
      if (pvVar2 == (void *)0x0) {
        param_1[3] = 0;
        param_1[1] = 0x8007000e;
        goto LAB_009c6a3b;
      }
      memset(pvVar2,0,param_1[3]);
    }
    iVar3 = FUN_0097e386(param_1[6],param_1[3],param_1[8],param_1 + 0x10);
    if (iVar3 == 0x3e5) {
      param_1[1] = 0x800703e5;
      *param_1 = 2;
    }
    else {
      param_1[1] = 0x80004005;
    }
LAB_009c6a3b:
    if (param_1[1] == -0x7ff8fc1b) {
      return;
    }
    FUN_009c66bc();
    return;
  case 2:
    if (param_1[0x10] != 0x3e5) {
      *param_1 = 0;
      param_1[1] = param_1[0x16];
      if (-1 < (int)param_1[0x16]) {
        param_1[5] = 1;
        if (*(int *)(param_1[8] + 2) != 0) {
          FUN_009cf539(param_1 + 0x17,*(int *)(param_1[8] + 2),0x71);
        }
        if (*(int *)(param_1[8] + 8) != 0) {
          FUN_009cf539((int)param_1 + 0x13e,*(int *)(param_1[8] + 8),0x71);
        }
      }
    }
    return;
  case 3:
    param_1[1] = 0x800703e5;
    if (param_1[7] == 0) {
      param_1[2] = 0x874;
      pvVar2 = (void *)FUN_00543191(0x874);
      param_1[7] = pvVar2;
      if (pvVar2 == (void *)0x0) {
        param_1[2] = 0;
        param_1[1] = 0x8007000e;
        goto LAB_009c6ab9;
      }
      memset(pvVar2,0,param_1[2]);
    }
    iVar3 = FUN_0097e24d(0,param_1[2],param_1[7],param_1 + 0x10);
    if (iVar3 == 0x3e5) {
      param_1[1] = 0x800703e5;
      *param_1 = 4;
    }
    else {
      param_1[1] = 0x80004005;
    }
LAB_009c6ab9:
    if (param_1[1] == -0x7ff8fc1b) {
      return;
    }
    FUN_009c66bc();
    return;
  case 4:
    if (param_1[0x10] != 0x3e5) {
      param_1[1] = param_1[0x16];
      if ((int)param_1[0x16] < 0) {
        FUN_009c66bc();
        return;
      }
      param_1[1] = 0x800703e5;
      *param_1 = 5;
    }
    return;
  case 5:
    uVar1 = FUN_009d0fdd(param_1[7],param_1 + 0x88,(int)param_1 + 0x291,param_1 + 9,param_1 + 0x10);
    if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
    param_1[1] = uVar1;
    if (uVar1 != 0x800703e5) {
      FUN_009c66bc();
      return;
    }
    *param_1 = 6;
    return;
  case 6:
    break;
  case 7:
    if (param_1[7] == 0) {
      param_1[1] = 0x80004005;
    }
    else {
      param_1[1] = 0x800703e5;
      uVar1 = FUN_009d130f(param_1[7],param_1 + 9,param_1 + 0x88,(int)param_1 + 0x2b1,
                           (int)param_1 + 0x291,L"pudding",L"kitten",param_1 + 0x10);
      if (0 < (int)uVar1) {
        uVar1 = uVar1 & 0xffff | 0x80070000;
      }
      param_1[1] = uVar1;
      if (uVar1 == 0x800703e5) {
        *param_1 = 8;
      }
    }
    if (param_1[1] == -0x7ff8fc1b) {
      return;
    }
    FUN_009c66bc();
    return;
  case 8:
    break;
  default:
    return;
  }
  if (param_1[0x10] != 0x3e5) {
    *param_1 = 0;
    param_1[1] = param_1[0x16];
  }
  return;
}

