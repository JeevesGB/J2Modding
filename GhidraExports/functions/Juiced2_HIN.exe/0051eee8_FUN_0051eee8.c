// FUN_0051eee8 at 0051eee8

void FUN_0051eee8(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  void *this;
  int local_8;
  
  iVar1 = FUN_004f63b3(*(int *)(in_EAX + 8));
  if ((iVar1 != 0) && (local_8 = 0, '\0' < *(char *)(DAT_007992b4 + 0x18))) {
    do {
      iVar2 = *(int *)(DAT_007992a8 + 0x136c) * 0x11 + local_8;
      if (*(int *)((iVar2 + 0xb) * 0x24 + DAT_007992a8) != 0) {
        iVar2 = (int)*(char *)(iVar2 * 0x24 + 400 + DAT_007992a8);
        if (iVar2 == *(int *)(iVar1 + 4)) {
          return;
        }
        iVar3 = FUN_004f6235(DAT_007992a4,0);
        if ((iVar2 == *(int *)(iVar3 + 4)) &&
           ((iVar2 = FUN_004f6235(this,0), *(int *)(iVar2 + 0xc) == 0 ||
            (*(int *)(iVar1 + 0x30) != 0)))) {
          FUN_0051e89c();
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(char *)(DAT_007992b4 + 0x18));
  }
  return;
}

