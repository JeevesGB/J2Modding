// FUN_00897633 at 00897633

int __thiscall FUN_00897633(int param_1,int *param_2)

{
  int iVar1;
  undefined1 local_10 [8];
  int local_8;
  
  iVar1 = FUN_00896fb2();
  if (-1 < iVar1) {
    local_8 = *param_2;
    iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x410),local_8 + 0x28);
    if (-1 < iVar1) {
      iVar1 = FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
      if (-1 < iVar1) {
        iVar1 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0,100);
        *(uint *)(param_1 + 0x43c) = (uint)(-1 < iVar1);
        if (-1 < iVar1) {
          iVar1 = FUN_009c15e3(local_10);
          if (-1 < iVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_0090bb64();
          }
        }
      }
    }
  }
  return iVar1;
}

