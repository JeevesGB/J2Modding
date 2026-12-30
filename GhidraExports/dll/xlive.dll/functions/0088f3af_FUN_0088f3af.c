// FUN_0088f3af at 0088f3af

undefined4 __fastcall FUN_0088f3af(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
  if (*(short *)(param_1 + 0xc) != 0) {
    iVar1 = iVar1 + -1;
  }
  if (*(short *)(param_1 + 0x4c) != 0) {
    iVar1 = iVar1 + -1;
  }
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x65c) + iVar1 * 4);
  }
  return uVar2;
}

