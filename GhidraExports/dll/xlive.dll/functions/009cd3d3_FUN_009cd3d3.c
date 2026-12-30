// FUN_009cd3d3 at 009cd3d3

void __fastcall FUN_009cd3d3(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  param_1[1] = 0x800703e5;
  if (param_1[6] == 0) {
    param_1[5] = 0x640;
    iVar1 = FUN_00543191(0x640);
    param_1[6] = iVar1;
    if (iVar1 == 0) {
      param_1[5] = 0;
      param_1[1] = 0x8007000e;
      goto LAB_009cd472;
    }
  }
  param_1[4] = 0;
  memset(param_1 + 0x16,0,0x5fc);
  memset((void *)param_1[6],0,param_1[5]);
  if ((param_1[2] == 0) && (param_1[3] == 0)) {
    param_1[1] = 0x80070057;
  }
  else {
    uVar2 = FUN_0097b438(param_1[2],param_1[3],param_1[5],param_1[6],param_1 + 0x195);
    if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
    param_1[1] = uVar2;
    if (uVar2 == 0x800703e5) {
      *param_1 = 2;
    }
  }
LAB_009cd472:
  if (param_1[1] != -0x7ff8fc1b) {
    FUN_009ccf61();
    return;
  }
  return;
}

