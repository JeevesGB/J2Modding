// FUN_00497fde at 00497fde

void FUN_00497fde(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  
  if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
    iVar2 = 0;
    iVar1 = FUN_00408def();
    if (iVar1 == 2) {
      iVar1 = FUN_00516b31(-1);
      if (*(int *)(iVar1 + 0x960) == 0) {
        iVar2 = 1;
      }
    }
    if (*(int *)(in_EAX + 0x28) != iVar2) {
      iVar1 = FUN_00467afb();
      if (iVar1 == 0) {
        iVar2 = 0;
      }
      if (iVar2 == 0) {
        *(undefined4 *)(in_EAX + 0x28) = 0;
        *(undefined4 *)(in_EAX + 0x30) = 0;
      }
      else {
        *(undefined4 *)(in_EAX + 0x28) = 1;
        *(int *)(in_EAX + 0x30) = iVar1;
        uVar3 = FUN_00497e16();
        *(int *)(in_EAX + 0x20) = (int)uVar3;
      }
    }
  }
  return;
}

