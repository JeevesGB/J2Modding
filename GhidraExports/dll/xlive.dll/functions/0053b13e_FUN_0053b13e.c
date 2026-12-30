// FUN_0053b13e at 0053b13e

undefined4
FUN_0053b13e(undefined4 param_1,uint param_2,int param_3,int param_4,undefined4 param_5,uint param_6
            ,int param_7,uint param_8,void *param_9,void *param_10,undefined4 *param_11,int param_12
            )

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_654;
  uint local_650;
  int local_64c;
  undefined1 local_644 [72];
  undefined1 local_5fc [168];
  undefined4 local_554;
  uint local_550;
  int local_54c;
  uint local_548;
  undefined1 local_544 [52];
  undefined1 local_510 [52];
  undefined4 *local_4dc;
  
  local_654 = 0;
  memset(&local_650,0,0x64c);
  iVar1 = FUN_00538809(param_1,0,0);
  if (((((iVar1 == 0) || (param_3 == 0)) || (param_4 == 0)) ||
      ((0x9000 < param_6 || (param_7 == 0)))) ||
     ((param_8 == 0 || ((100 < param_8 || ((param_2 & 0xfffffffe) != 0)))))) {
    uVar4 = 0x57;
    uVar3 = 0x80070057;
  }
  else {
    local_650 = param_2 << 0x18 | 0x4000;
    local_654 = param_1;
    FID_conflict__StringCchCopyW_12(local_644,0x24,param_3);
    FID_conflict__StringCchCopyW_12(local_5fc,0x53,param_4);
    local_548 = param_8;
    local_554 = param_5;
    local_550 = param_6;
    local_54c = param_7;
    if (param_9 != (void *)0x0) {
      memcpy_s(local_544,0x34,param_9,0x34);
    }
    if (param_10 != (void *)0x0) {
      memcpy_s(local_510,0x34,param_10,0x34);
    }
    local_4dc = param_11;
    local_64c = param_12;
    if (param_11 != (undefined4 *)0x0) {
      *param_11 = 0;
      param_11[1] = 0;
      param_11[2] = 0;
      param_11[3] = 0;
    }
    iVar1 = FUN_0053c1fb(param_1);
    iVar2 = FUN_0053c094(param_1);
    iVar1 = FUN_00500eac(-(iVar2 != 0) & (iVar1 != 0) + 2U);
    if (iVar1 == 0) {
      uVar4 = 5;
      uVar3 = 0x80070005;
    }
    else {
      uVar3 = FUN_005386f9(0xfe,0x21002,param_12,&local_654,0x650);
      uVar4 = FUN_0053972c(uVar3,0x3e5);
    }
  }
  if (param_12 != 0) {
    *(undefined4 *)(param_12 + 0x18) = uVar3;
  }
  return uVar4;
}

