// FUN_00554c50 at 00554c50

void FUN_00554c50(void)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = in_EAX + 0x38;
  iVar2 = FUN_00570230(*(ushort **)
                        ((uint)(*(uint *)(in_EAX + 0x58) < *(uint *)(in_EAX + 0x5c)) * 0x10 + iVar4)
                      );
  uVar1 = DAT_007698c0;
  if (iVar2 != 0) {
    uVar3 = (uint)(*(uint *)(in_EAX + 0x58) < *(uint *)(in_EAX + 0x5c));
    if (*(uint *)(in_EAX + 0x58 + uVar3 * 4) < DAT_007698c0) {
      uVar3 = 1 - uVar3;
      *(uint *)(in_EAX + 0x58 + uVar3 * 4) = DAT_007698c0;
    }
    *(undefined4 *)(uVar3 * 0x10 + iVar4 + 4) = *(undefined4 *)(uVar3 * 0x10 + iVar4);
    uVar3 = (uint)(*(uint *)(in_EAX + 0x58) < *(uint *)(in_EAX + 0x5c));
    if (*(uint *)(in_EAX + 0x58 + uVar3 * 4) < uVar1) {
      uVar3 = 1 - uVar3;
      *(uint *)(in_EAX + 0x58 + uVar3 * 4) = uVar1;
    }
    FUN_0040c480((undefined4 *)(uVar3 * 0x10 + iVar4));
  }
  return;
}

