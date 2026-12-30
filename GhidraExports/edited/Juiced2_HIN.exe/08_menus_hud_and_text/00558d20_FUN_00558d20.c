// FUN_00558d20 at 00558d20

void FUN_00558d20(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x3c) + 0xcc) + 0xa0);
  if (iVar1 != 0) {
    if ((*(uint *)(in_EAX + 0x154) & 0x4000) == 0) {
      *(undefined4 *)(iVar1 + 0xd8) = *(undefined4 *)(iVar1 + 0xd4);
      *(undefined4 *)(iVar1 + 200) = 1;
    }
    else {
      iVar1 = FUN_00555d30();
      if (iVar1 != 0) {
        uVar4 = *(undefined4 *)(in_EAX + 0x15c);
        uVar3 = *(undefined4 *)(iVar1 + 0x138);
        uVar2 = FUN_00433521();
        FUN_0054c080(uVar2,uVar3,uVar4);
        return;
      }
    }
  }
  return;
}

