// FUN_004dc344 at 004dc344

int __thiscall
FUN_004dc344(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined1 param_5)

{
  int iVar1;
  
  if (param_1[4] == 0) {
    *param_1 = param_2;
    param_1[0x1f] = *(undefined4 *)(param_3 + 0x14);
    param_1[0x20] = *(undefined4 *)(param_3 + 0x18);
    param_1[0x21] = *(undefined4 *)(param_3 + 0x1c);
    param_1[0x22] = *(undefined4 *)(param_3 + 0x20);
    param_1[0x23] = *(undefined4 *)(param_3 + 0x1b4);
    param_1[0x24] = *(undefined4 *)(param_3 + 8);
    param_1[0x57] = *(undefined4 *)(param_3 + 0x1b8);
    param_1[0x58] = *(undefined4 *)(param_3 + 0x1bc);
    iVar1 = FID_conflict__StringCchCopyW_12(param_1 + 0x25,100,param_3 + 0xec);
    if (-1 < iVar1) {
      param_1[0x1d] = param_4;
      *(undefined1 *)(param_1 + 0x1e) = param_5;
      iVar1 = FUN_004db752();
      if ((iVar1 == 0) || (iVar1 == -0x7787ff88)) {
        iVar1 = FUN_004dbc23();
        if ((iVar1 == 0) || (iVar1 == -0x7787ff88)) {
          iVar1 = 0;
          param_1[4] = 1;
        }
      }
    }
  }
  else {
    iVar1 = -0x7fffbffb;
  }
  return iVar1;
}

