// FUN_00941c4a at 00941c4a

int __fastcall FUN_00941c4a(int param_1)

{
  FUN_0092bbcc();
  *(undefined4 *)(param_1 + 0xac) = 0;
  if (param_1 != -4) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
  }
  return param_1;
}

