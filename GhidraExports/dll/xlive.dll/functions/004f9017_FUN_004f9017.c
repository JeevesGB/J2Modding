// FUN_004f9017 at 004f9017

void __fastcall FUN_004f9017(int *param_1)

{
  if (*(char *)((int)param_1 + 0x23) != '\0') {
    if (*param_1 != 0) {
      FUN_00562761(*param_1);
    }
    *(undefined1 *)((int)param_1 + 0x23) = 0;
  }
  return;
}

