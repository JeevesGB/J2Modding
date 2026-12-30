// FUN_00880ce7 at 00880ce7

undefined4 __fastcall FUN_00880ce7(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int *)(DAT_00a7900c + 0x6f8) != 0) {
    iVar1 = FUN_0087ff27();
    if (iVar1 == 0) goto LAB_00880d41;
    iVar1 = FUN_00978cbb(*(undefined4 *)(DAT_00a7900c + 0x6b0),*(undefined4 *)(DAT_00a7900c + 0x6b4)
                         ,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
                         param_1 + 4);
    if ((iVar1 != 0) && (iVar1 != 0x3e5)) goto LAB_00880d41;
    FUN_0087ff4a(0,0x84000005);
  }
  uVar2 = 1;
LAB_00880d41:
  *(undefined4 *)(param_1 + 0x30) = 0;
  return uVar2;
}

