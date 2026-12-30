// FUN_00558cad at 00558cad

void FUN_00558cad(int param_1)

{
  if ((param_1 != 0) && (DAT_00a71384 != param_1)) {
    if (DAT_00a71380 == param_1) {
      DAT_00a71380 = *(int *)(param_1 + 0x48);
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x48) = *(undefined4 *)(param_1 + 0x48);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    *(int *)(DAT_00a71384 + 0x48) = param_1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(int *)(param_1 + 0x4c) = DAT_00a71384;
    DAT_00a71384 = param_1;
  }
  return;
}

