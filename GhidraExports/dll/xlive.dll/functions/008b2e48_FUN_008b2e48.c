// FUN_008b2e48 at 008b2e48

undefined4 __thiscall FUN_008b2e48(int param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  
  FUN_00942c3e(*(undefined4 *)(param_1 + 0xc4),0);
  FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
  *(undefined4 *)(param_2 + 8) = 1;
  if (*(int *)(*(int *)(param_2 + 0x10) + 4) < 0) {
    FUN_008b2b74();
  }
  else {
    psVar1 = (short *)(param_1 + 0x50);
    if (psVar1 != (short *)0x0) {
      iVar2 = FUN_008b2d74(psVar1);
      if (iVar2 == 0) {
        FUN_008b2c1f();
      }
      else {
        FUN_008a7752(*(undefined4 *)(param_1 + 0x4c));
        if (*psVar1 == 1) {
          FUN_008b2dbd(psVar1);
        }
        else if (*psVar1 == 2) {
          FUN_008b2df1(psVar1);
        }
        else {
          FUN_008b2c1f();
        }
        memset((void *)(param_1 + 0x84),0,0x34);
      }
    }
  }
  return 0;
}

