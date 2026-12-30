// FUN_004f8fe1 at 004f8fe1

void __fastcall FUN_004f8fe1(int *param_1)

{
  if (*(char *)((int)param_1 + 0x13) != '\0') {
    if (*param_1 != 0) {
      FUN_00562761(*param_1);
    }
    *(undefined1 *)((int)param_1 + 0x13) = 0;
  }
  return;
}

