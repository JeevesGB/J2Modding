// FUN_009c84cf at 009c84cf

undefined4 __thiscall FUN_009c84cf(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((*param_2 == 3) && (*(char *)(param_1 + 0x4c) != '\0')) {
    *param_3 = 1;
    uVar1 = FUN_009c83f2(*(undefined1 *)(param_1 + 0x6c));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

