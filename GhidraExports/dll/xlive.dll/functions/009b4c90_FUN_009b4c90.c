// FUN_009b4c90 at 009b4c90

undefined4 __fastcall FUN_009b4c90(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x14) == 2) {
      if ((*(byte *)(param_1 + 0x364) & 2) != 0) {
        *(undefined4 *)(param_1 + 0x14) = 3;
        *(undefined1 *)(param_1 + 0x361) = 0;
        *(undefined1 *)(param_1 + 0x360) = 0;
        FUN_009b29df();
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0x807a1011;
      FUN_009b3e48(0);
    }
  }
  return 0;
}

