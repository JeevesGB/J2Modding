// FUN_008b13dd at 008b13dd

undefined4 __thiscall FUN_008b13dd(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  *param_3 = 0;
  iVar1 = *param_2;
  if ((iVar1 == *(int *)(param_1 + 0x44)) || (iVar1 == *(int *)(param_1 + 0x40))) {
    FUN_008b1195(iVar1 == *(int *)(param_1 + 0x40));
  }
  else if (iVar1 == *(int *)(param_1 + 0x3c)) {
    FUN_008a7837(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,0,0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x48),1);
    FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
    FUN_0094a43a(*(undefined4 *)(param_1 + 4),6,100);
  }
  return 0;
}

