// FUN_00941d6a at 00941d6a

int __fastcall FUN_00941d6a(int param_1)

{
  FUN_0092bbf3();
  *(undefined4 *)(param_1 + 0xa8) = 0;
  if (param_1 != -4) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
  }
  return param_1;
}

