// FUN_0064f590 at 0064f590

void __fastcall FUN_0064f590(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x1004) + 0x18c) == 3) {
    if ((*(int *)(param_1 + 0x1078) != 3) || (*(float *)(param_1 + 0x108c) <= 0.0)) {
      if ((*(int *)(param_1 + 0x1078) == 1) && (*(float *)(param_1 + 0x108c) == 0.0)) {
        *(undefined4 *)(param_1 + 0x1078) = 3;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1078) = 1;
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x1010) + 0x28) = *(undefined4 *)(param_1 + 0x108c);
  *(undefined4 *)(*(int *)(param_1 + 0x1014) + 0x28) = *(undefined4 *)(param_1 + 0x108c);
  return;
}

