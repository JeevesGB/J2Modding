// FUN_00597ac0 at 00597ac0

void FUN_00597ac0(void)

{
  if (DAT_007adc94 != 0) {
    FUN_0056ff50(&DAT_007adc90,*(int *)(DAT_007adc90 + 4));
    *(int *)(DAT_007adc90 + 8) = DAT_007adc90;
    *(undefined4 *)(DAT_007adc90 + 4) = 0;
    *(int *)(DAT_007adc90 + 0xc) = DAT_007adc90;
    DAT_007adc94 = 0;
  }
  return;
}

