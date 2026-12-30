// FUN_009cd1d9 at 009cd1d9

void __fastcall FUN_009cd1d9(int param_1)

{
  short *psVar1;
  int iVar2;
  
  psVar1 = *(short **)(param_1 + 0x18);
  if (psVar1 == (short *)0x0) {
    memset((void *)(param_1 + 0x58),0,0x5fc);
  }
  else {
    if (*psVar1 != 0) {
      FUN_009ccf24(*(undefined4 *)(psVar1 + 1));
    }
    if (*(short *)(*(int *)(param_1 + 0x18) + 6) != 0) {
      FUN_009ccf41(*(undefined4 *)(*(int *)(param_1 + 0x18) + 8));
    }
    if (*(short *)(*(int *)(param_1 + 0x18) + 0x14) != 0) {
      FUN_009ccead(7,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x16));
    }
    if (*(short *)(*(int *)(param_1 + 0x18) + 0x1a) != 0) {
      FUN_009ccead(1,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c));
    }
    if (*(short *)(*(int *)(param_1 + 0x18) + 0x20) != 0) {
      FUN_009ccead(2,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x22));
    }
    if (*(short *)(*(int *)(param_1 + 0x18) + 0x2c) != 0) {
      FUN_009ccead(3,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x2e));
    }
    if (*(short *)(*(int *)(param_1 + 0x18) + 0x26) != 0) {
      FUN_009ccead(4,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x28));
    }
    if (*(short *)(*(int *)(param_1 + 0x18) + 0x32) != 0) {
      FUN_009ccead(5,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x34));
    }
    if (*(short *)(*(int *)(param_1 + 0x18) + 0x38) != 0) {
      FUN_009ccead(6,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x3a));
    }
    if (*(short *)(*(int *)(param_1 + 0x18) + 0x3e) != 0) {
      FUN_009cf539(param_1 + 0x5fa,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x40),0xc);
    }
    if (*(short *)(*(int *)(param_1 + 0x18) + 0x44) != 0) {
      FUN_009cf539(param_1 + 0x612,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x46),0xc);
    }
    if (*(short *)(*(int *)(param_1 + 0x18) + 0x4a) != 0) {
      FUN_009cf539(param_1 + 0x62a,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x4c),0xc);
    }
    iVar2 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x644) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(param_1 + 0x648) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined2 *)(param_1 + 0x64c) = *(undefined2 *)(iVar2 + 0x50);
    *(undefined1 *)(param_1 + 0x64e) = *(undefined1 *)(iVar2 + 0x52);
    *(undefined1 *)(param_1 + 0x64f) = *(undefined1 *)(iVar2 + 0x53);
    *(undefined1 *)(param_1 + 0x650) = *(undefined1 *)(iVar2 + 0x54);
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  return;
}

