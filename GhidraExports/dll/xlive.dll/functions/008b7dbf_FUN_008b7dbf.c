// FUN_008b7dbf at 008b7dbf

void __fastcall FUN_008b7dbf(int param_1)

{
  if (*(int *)(param_1 + 0x14) == 6) {
    if (*(int *)(param_1 + 0x140) == 0) {
      FUN_0087e109(0xfd);
    }
    else {
      FUN_008b75af();
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}

