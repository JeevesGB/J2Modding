// FUN_0041af1b at 0041af1b

void __fastcall FUN_0041af1b(undefined4 param_1)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = DAT_007a08e8;
  *(undefined4 *)(in_EAX + 8) = param_1;
  if (*(int *)(iVar1 + 0x434) != 0) {
    if (*(int *)(in_EAX + 4) != 0) {
      *(undefined4 *)(in_EAX + 8) = 1;
      return;
    }
    if (DAT_007a9548 != 0) {
      FUN_004c6332(*(int *)(*(int *)(*(int *)(*(int *)(in_EAX + 0xc) + 0x274) + 0x10) + 0x1c));
    }
  }
  return;
}

