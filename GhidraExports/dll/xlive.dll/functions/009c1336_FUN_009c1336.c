// FUN_009c1336 at 009c1336

int __thiscall FUN_009c1336(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_009216ea(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),
                       (undefined4 *)(param_1 + 0x24));
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x24);
    }
    if (param_3 != 0) {
      FUN_0087cfb6();
      FUN_0087dcf1(param_3,L"memory://%X,%X",*(undefined4 *)(param_1 + 0x40),
                   *(undefined4 *)(param_1 + 0x44));
    }
  }
  return iVar1;
}

