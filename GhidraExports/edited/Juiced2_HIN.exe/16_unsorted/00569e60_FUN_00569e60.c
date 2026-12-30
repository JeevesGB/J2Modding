// FUN_00569e60 at 00569e60

void FUN_00569e60(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int local_4;
  
  if (*(char *)(in_EAX + 0x174) != '\0') {
    iVar2 = *(int *)(in_EAX + 0xcc);
    iVar4 = *(int *)(iVar2 + 0xfc);
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
    }
    FUN_0061a840(*(void **)(iVar2 + 0x100),&local_4,(char *)(in_EAX + 0x174),iVar4);
    if (local_4 != *(int *)(in_EAX + 0x1b4)) {
      if (local_4 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(local_4 + 8) + 4) + 0xc + local_4));
      }
      iVar2 = *(int *)(in_EAX + 0x1b4);
      *(int *)(in_EAX + 0x1b4) = local_4;
      if (iVar2 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (local_4 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(local_4 + 8) + 4) + 8 + local_4);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

