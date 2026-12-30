// FUN_0088ef49 at 0088ef49

uint __thiscall FUN_0088ef49(int param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  
  if (param_2 != *(int *)(param_1 + 8)) {
    *param_4 = 0;
    return 0;
  }
  iVar2 = *param_3;
  if (iVar2 == 0) {
    uVar4 = 1;
  }
  else if (iVar2 == 1) {
    uVar4 = 0x10001;
  }
  else if (iVar2 == 2) {
    uVar4 = 0x20001;
  }
  else {
    if (iVar2 != 3) {
      uVar3 = 0;
      goto LAB_0088f007;
    }
    uVar4 = 5;
  }
  local_c = param_1;
  local_8 = param_1;
  iVar2 = FUN_0053bf9c(*(undefined4 *)(DAT_00a799b4 + 0x58));
  if (iVar2 == 2) {
    uVar3 = FUN_0053bdeb(*(undefined4 *)(DAT_00a799b4 + 0x58),2,&local_c);
    if ((int)uVar3 < 0) goto LAB_0088f007;
    uVar3 = FUN_00979af5(local_c,local_8,uVar4,0xf0004);
    if (0 < (int)uVar3) {
      uVar3 = uVar3 & 0xffff | 0x80070000;
    }
  }
  else {
    FUN_0053bfeb(*(undefined4 *)(DAT_00a799b4 + 0x58),uVar4);
    uVar3 = 0;
  }
  if (-1 < (int)uVar3) {
    uVar4 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_009386f7(uVar4);
    uVar3 = FUN_0087e109(uVar1);
  }
LAB_0088f007:
  *param_4 = 1;
  return uVar3;
}

