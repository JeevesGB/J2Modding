// FUN_004f0804 at 004f0804

undefined4 __fastcall FUN_004f0804(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = param_1;
  iVar1 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  iVar2 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar2);
  iVar1 = *(int *)(iVar1 + 0x2a8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0x258c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x2590);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0x2594);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar1 + 0x2598);
  uVar3 = FUN_0056a1a0("COLOUR",0);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  iVar1 = FUN_0056a1a0("SLIDER",0);
  *(int *)(param_1 + 0x20) = iVar1;
  *(float *)(iVar1 + 0x14c) = *(float *)(param_1 + 0x18) * 1.25;
  local_8 = CONCAT13(0xff,(int3)CONCAT31(CONCAT21((short)(int)(*(float *)(param_1 + 0xc) * 255.0),
                                                  (char)(int)(*(float *)(param_1 + 0x10) * 255.0)),
                                         (char)(int)(*(float *)(param_1 + 0x14) * 255.0)));
  FUN_00549300((byte *)&local_8);
  FUN_0051a14a(0x5dc);
  iVar1 = FUN_0056a1a0("TITLE",0);
  *(int *)(param_1 + 0x28) = iVar1;
  FUN_00564870(iVar1,-1);
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_004f0971(0);
  return 1;
}

