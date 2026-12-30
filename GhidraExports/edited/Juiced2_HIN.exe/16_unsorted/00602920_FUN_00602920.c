// FUN_00602920 at 00602920

void FUN_00602920(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  float fVar4;
  int local_4;
  
  local_4 = (*(int *)(in_EAX + 0x28) - *(int *)(in_EAX + 0x24)) / 0x84;
  fVar4 = 0.0;
  if (0 < local_4) {
    do {
      iVar3 = 0x20;
      do {
        fVar4 = fVar4 + DAT_007954b4;
        iVar2 = 2;
        do {
          iVar1 = iVar2 + 6;
          iVar2 = iVar2 + 8;
        } while (iVar1 < 0x20);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    if (fVar4 != 0.0) {
      return;
    }
  }
  return;
}

