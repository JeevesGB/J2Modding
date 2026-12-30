// FUN_004f0270 at 004f0270

undefined4 __fastcall FUN_004f0270(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  iVar2 = FUN_0056a1a0("SLIDER",0);
  *(int *)(param_1 + 0xc) = iVar2;
  *(float *)(iVar2 + 0x14c) =
       (1.0 - (float)(*(int **)(iVar1 + 0x2a8))[0x30]) /
       *(float *)(**(int **)(iVar1 + 0x2a8) + 0x10);
  uVar3 = FUN_0056a1a0("cursize",0);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  iVar1 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar1);
  *(undefined4 *)(param_1 + 0x14) = 0xbf800000;
  return 1;
}

