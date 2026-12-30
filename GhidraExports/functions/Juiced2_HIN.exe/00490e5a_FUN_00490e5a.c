// FUN_00490e5a at 00490e5a

void FUN_00490e5a(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_007a7174 - DAT_007a7170 >> 2 != 0) {
    do {
      *(undefined4 *)(*(int *)(DAT_007a7170 + uVar1 * 4) + 0x14) = param_1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(DAT_007a7174 - DAT_007a7170 >> 2));
  }
  return;
}

