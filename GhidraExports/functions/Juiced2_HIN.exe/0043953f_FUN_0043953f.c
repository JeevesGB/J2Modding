// FUN_0043953f at 0043953f

undefined4 __fastcall FUN_0043953f(int param_1)

{
  int iVar1;
  int local_18 [5];
  
  *(undefined4 *)(param_1 + 0xc) = 0x41414141;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  iVar1 = FUN_005944d0();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_00439902(param_1);
  }
  FUN_005617c0(5,PTR_s_but_Keyboard_0076bfcc);
  FUN_0040c436(local_18);
  FUN_00561300(5,local_18,-1);
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return 1;
}

