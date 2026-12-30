// FUN_00497072 at 00497072

void FUN_00497072(int param_1,undefined1 param_2)

{
  uint in_EAX;
  uint uVar1;
  
  *(undefined1 *)(param_1 + 0xc) = param_2;
  FUN_00499304();
  uVar1 = 0;
  if (in_EAX != 0) {
    do {
      *(undefined1 *)(uVar1 + *(int *)(param_1 + 0x10)) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < in_EAX);
  }
  FUN_00499304();
  uVar1 = 0;
  if (in_EAX != 0) {
    do {
      *(undefined1 *)(uVar1 + *(int *)(param_1 + 0x1c)) = 0x80;
      uVar1 = uVar1 + 1;
    } while (uVar1 < in_EAX);
  }
  FUN_00499304();
  uVar1 = 0;
  if (in_EAX != 0) {
    do {
      *(undefined1 *)(uVar1 + *(int *)(param_1 + 0x28)) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < in_EAX);
  }
  FUN_00499304();
  uVar1 = 0;
  if (in_EAX != 0) {
    do {
      *(undefined1 *)(uVar1 + *(int *)(param_1 + 0x34)) = 0xff;
      uVar1 = uVar1 + 1;
    } while (uVar1 < in_EAX);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

