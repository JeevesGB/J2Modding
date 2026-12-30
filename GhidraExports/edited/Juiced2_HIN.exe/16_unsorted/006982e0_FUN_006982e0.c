// FUN_006982e0 at 006982e0

void FUN_006982e0(void)

{
  int iVar1;
  byte bVar2;
  int in_EAX;
  int iVar3;
  
  if (*(int *)(in_EAX + 200) == 0) {
    return;
  }
  do {
    iVar3 = *(int *)(in_EAX + 0x84);
    DAT_007a1034 = in_EAX;
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    }
    FUN_0069a2e0(iVar3);
    FUN_006981c0();
    do {
      iVar3 = *(int *)(in_EAX + 0xc4);
      iVar1 = *(int *)(in_EAX + 0xa4);
      (**(code **)(iVar1 + iVar3 * 0x14))();
      iVar3 = *(int *)(iVar1 + iVar3 * 0x14 + 8);
      if (iVar3 == 3) {
        bVar2 = (*(int *)(in_EAX + 0xc4) !=
                (*(int *)(in_EAX + 0xa8) - *(int *)(in_EAX + 0xa4)) / 0x14 + -1) - 1U & 2;
        if (bVar2 == 0) {
          *(int *)(in_EAX + 0xc4) = *(int *)(in_EAX + 0xc4) + 1;
        }
        else if (bVar2 == 2) {
          FUN_00697ca0(in_EAX);
          return;
        }
LAB_006983a9:
        *(undefined4 *)(*(int *)(in_EAX + 0xa4) + 8 + *(int *)(in_EAX + 0xc4) * 0x14) = 1;
      }
      else if (iVar3 == 4) goto LAB_006983a9;
    } while ((iVar3 == 3) || ((iVar3 == 4 && (*(int *)(in_EAX + 200) != 0))));
    iVar3 = *(int *)(in_EAX + 0x9c);
    if (iVar3 == 0) {
      return;
    }
    if (*(int *)(in_EAX + 200) == 0) {
      return;
    }
    in_EAX = iVar3;
    if (*(int *)(iVar3 + 200) == 0) {
      return;
    }
  } while( true );
}

