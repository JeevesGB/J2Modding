// FUN_0092ee7f at 0092ee7f

void FUN_0092ee7f(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xdc) == 0) {
    FUN_0092cd9b(param_1,"NULL row buffer");
  }
  if ((*(uint *)(param_1 + 0x60) & 0x1000) != 0) {
    if (*(char *)(param_1 + 0xf8) == '\x03') {
      FUN_0092e3b0(param_1,param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,
                   *(undefined4 *)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x15c),
                   *(undefined2 *)(param_1 + 0x10a));
    }
    else {
      if (*(short *)(param_1 + 0x10a) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_1 + 0x160;
      }
      FUN_0092e5c6(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,iVar1);
    }
  }
  if (((*(uint *)(param_1 + 0x60) & 0x4000) != 0) && ((*(uint *)(param_1 + 0x5c) & 0x20000) == 0)) {
    FUN_0092defc(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if (((*(uint *)(param_1 + 0x60) & 0x2000) != 0) && (*(char *)(param_1 + 0x116) != '\x03')) {
    FUN_0092e032(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,*(undefined4 *)(param_1 + 0x138),
                 *(undefined4 *)(param_1 + 0x144),*(undefined4 *)(param_1 + 300));
  }
  if ((*(uint *)(param_1 + 0x60) & 0x400) != 0) {
    FUN_0092dc77(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if ((*(byte *)(param_1 + 0x60) & 0x40) != 0) {
    FUN_0092e936(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,*(undefined4 *)(param_1 + 0x174),
                 *(undefined4 *)(param_1 + 0x178));
    if (*(int *)(param_1 + 0xf4) == 0) {
      FUN_0092cd9b(param_1,&DAT_004365b0);
    }
  }
  if ((*(byte *)(param_1 + 0x60) & 8) != 0) {
    FUN_0092daed(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,param_1 + 0x155);
  }
  if ((*(byte *)(param_1 + 0x60) & 4) != 0) {
    FUN_0092d9da(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    FUN_0092d7db(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if (((*(uint *)(param_1 + 0x60) & 0x4000) != 0) && ((*(uint *)(param_1 + 0x5c) & 0x20000) != 0)) {
    FUN_0092defc(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  if ((*(uint *)(param_1 + 0x60) & 0x8000) != 0) {
    FUN_0092dcc1(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1,*(undefined2 *)(param_1 + 0x11e),
                 *(undefined4 *)(param_1 + 0x5c));
  }
  if ((*(byte *)(param_1 + 0x60) & 0x10) != 0) {
    FUN_0092d7a8(param_1 + 0xf0,*(int *)(param_1 + 0xdc) + 1);
  }
  return;
}

