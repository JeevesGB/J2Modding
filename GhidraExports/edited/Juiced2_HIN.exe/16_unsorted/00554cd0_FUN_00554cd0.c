// FUN_00554cd0 at 00554cd0

void FUN_00554cd0(void)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = in_EAX + 0x10;
  iVar2 = FUN_00570230(*(ushort **)
                        ((uint)(*(uint *)(in_EAX + 0x30) < *(uint *)(in_EAX + 0x34)) * 0x10 + iVar4)
                      );
  uVar1 = DAT_007698c0;
  if (iVar2 != 0) {
    uVar3 = (uint)(*(uint *)(in_EAX + 0x30) < *(uint *)(in_EAX + 0x34));
    if (*(uint *)(in_EAX + 0x30 + uVar3 * 4) < DAT_007698c0) {
      uVar3 = 1 - uVar3;
      *(uint *)(in_EAX + 0x30 + uVar3 * 4) = DAT_007698c0;
    }
    *(undefined4 *)(uVar3 * 0x10 + iVar4 + 4) = *(undefined4 *)(uVar3 * 0x10 + iVar4);
    uVar3 = (uint)(*(uint *)(in_EAX + 0x30) < *(uint *)(in_EAX + 0x34));
    if (*(uint *)(in_EAX + 0x30 + uVar3 * 4) < uVar1) {
      uVar3 = 1 - uVar3;
      *(uint *)(in_EAX + 0x30 + uVar3 * 4) = uVar1;
    }
    FUN_0040c480((undefined4 *)(uVar3 * 0x10 + iVar4));
  }
  return;
}

