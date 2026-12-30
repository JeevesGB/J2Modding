// FUN_00945441 at 00945441

int __fastcall FUN_00945441(int param_1)

{
  FUN_0092bc7d();
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (param_1 != -4) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
  }
  return param_1;
}

