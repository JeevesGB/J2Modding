// FUN_0048d1c2 at 0048d1c2

undefined4 __fastcall FUN_0048d1c2(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x41c);
  if ((((iVar1 != 6) && (iVar1 != 0xb)) && (iVar1 != 7)) && (iVar1 != 8)) {
    return *(undefined4 *)(*(int *)(param_1 * 0x80 + -0x4c + DAT_007992a4) + 0x270);
  }
  iVar1 = param_1 + -1;
  if ((-1 < iVar1) && (iVar1 < param_2[1] - *param_2 >> 2)) {
    return *(undefined4 *)(*param_2 + iVar1 * 4);
  }
  return 0;
}

