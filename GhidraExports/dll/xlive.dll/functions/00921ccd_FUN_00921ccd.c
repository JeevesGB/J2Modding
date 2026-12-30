// FUN_00921ccd at 00921ccd

void __thiscall FUN_00921ccd(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x48) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x48) + 0x44) = *(undefined4 *)(param_2 + 0x44);
  }
  if (*(int *)(param_2 + 0x44) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x44) + 0x48) = *(undefined4 *)(param_2 + 0x48);
  }
  if (*(int *)(param_1 + 0x48) == param_2) {
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x44);
  }
  if (*(int *)(param_1 + 0x4c) == param_2) {
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x48);
  }
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  return;
}

