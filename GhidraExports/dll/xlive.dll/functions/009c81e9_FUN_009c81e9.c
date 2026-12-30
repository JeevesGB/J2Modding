// FUN_009c81e9 at 009c81e9

undefined4 __thiscall
FUN_009c81e9(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x4c) != '\0') {
    iVar1 = FUN_0093e6ab(*(undefined4 *)(param_1 + 0x48));
    if (iVar1 != 0) {
      *param_4 = 1;
      iVar1 = (*DAT_00abe9a4)(*(undefined4 *)(param_1 + 0x48));
      *(bool *)(param_1 + 0x6c) = iVar1 != 0;
    }
  }
  return 0;
}

