// FUN_00514e23 at 00514e23

undefined4 __thiscall FUN_00514e23(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  int aiStack_18 [5];
  
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  iVar2 = 6;
  do {
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = pbVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 1;
  iVar2 = FUN_005944d0();
  if (iVar2 == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    FUN_00515746((int)this);
  }
  FUN_005617c0(5,PTR_s_but_Keyboard_0076bfcc);
  FUN_0040c436(aiStack_18);
  FUN_00561300(5,aiStack_18,-1);
  *(undefined4 *)((int)this + 0x48) = 0xffffffff;
  if (aiStack_18[0] != 0) {
    FUN_0056e3b0(aiStack_18[0]);
  }
  return 1;
}

