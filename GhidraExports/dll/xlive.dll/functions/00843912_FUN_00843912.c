// FUN_00843912 at 00843912

uint FUN_00843912(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return 0x80500004;
  }
  iVar1 = FUN_008435e8(*(undefined4 *)(param_1 + 0x18),param_2);
  return (-1 < iVar1) - 1 & 0x8050000f;
}

