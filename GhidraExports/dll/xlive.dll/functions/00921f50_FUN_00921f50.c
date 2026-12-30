// FUN_00921f50 at 00921f50

void __thiscall FUN_00921f50(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x40) == 0) {
    *(undefined4 *)(param_1 + 4 + (*(uint *)(param_2 + 4) % 0x11) * 4) =
         *(undefined4 *)(param_2 + 0x3c);
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x3c) + 0x40) = *(undefined4 *)(param_2 + 0x40);
  }
  FUN_00921ccd(param_2);
  return;
}

