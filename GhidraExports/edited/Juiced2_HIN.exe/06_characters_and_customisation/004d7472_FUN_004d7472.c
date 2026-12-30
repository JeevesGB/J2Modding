// FUN_004d7472 at 004d7472

void FUN_004d7472(int *param_1)

{
  int in_EAX;
  int iVar1;
  ulonglong uVar2;
  
  FUN_004d74f7(param_1);
  if (*(int *)(in_EAX + 0x194) - *(int *)(in_EAX + 400) >> 2 != 0) {
    iVar1 = FUN_00555d30();
    uVar2 = FUN_006bc496();
    if ((int)uVar2 == 0) {
      iVar1 = FUN_0056a1a0((char *)(iVar1 + 0x110),0);
      *param_1 = iVar1;
      *(undefined4 *)(iVar1 + 0x160) = 1;
    }
    else if ((int)uVar2 == 1) {
      iVar1 = FUN_0056a1a0((char *)(iVar1 + 0x110),0);
      param_1[1] = iVar1;
      *(uint *)(iVar1 + 0x154) = *(uint *)(iVar1 + 0x154) | 0x400;
    }
  }
  return;
}

