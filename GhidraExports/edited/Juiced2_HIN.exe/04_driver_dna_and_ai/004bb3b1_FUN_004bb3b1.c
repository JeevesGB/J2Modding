// FUN_004bb3b1 at 004bb3b1

undefined4 __fastcall FUN_004bb3b1(int param_1)

{
  int iVar1;
  int aiStack_18 [5];
  
  iVar1 = DAT_007a08e8;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  (**(code **)(**(int **)(iVar1 + 0x3d8) + 0x34))();
  iVar1 = FUN_0056a1a0("TEXT",0);
  FUN_0047f22c(iVar1 + 0x5c);
  *(undefined4 *)(param_1 + 0x24) = 1;
  iVar1 = FUN_005944d0();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_004bb88e(param_1);
  }
  FUN_005617c0(5,PTR_s_but_Keyboard_0076bfcc);
  FUN_0040c436(aiStack_18);
  FUN_00561300(5,aiStack_18,-1);
  if (aiStack_18[0] != 0) {
    FUN_0056e3b0(aiStack_18[0]);
  }
  return 1;
}

