// FUN_008b799e at 008b799e

undefined4 __thiscall FUN_008b799e(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) || (param_4 == 0)) {
    uVar1 = 0x80004005;
  }
  else {
    *(int *)(param_1 + 0x128) = param_4;
    *(int *)(param_1 + 0x14c) = param_2;
    if (param_3 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x11c) + 0xa0) = 1;
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x11c) + 0xa0) = 2;
    }
    uVar1 = 0;
  }
  return uVar1;
}

