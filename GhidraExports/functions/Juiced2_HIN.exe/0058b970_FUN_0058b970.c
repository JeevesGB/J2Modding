// FUN_0058b970 at 0058b970

uint FUN_0058b970(void)

{
  ulonglong *puVar1;
  ushort uVar2;
  int *in_EAX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  in_EAX[1] = *in_EAX;
  iVar3 = *(int *)(in_EAX[0x21] + 0x5dc) - *(int *)(in_EAX[0x21] + 0x5d8);
  uVar4 = iVar3 * 0x78787879;
  iVar6 = 0;
  uVar5 = 0;
  if (iVar3 / 0x220 + (iVar3 >> 0x1f) != iVar3 >> 0x1f) {
    do {
      iVar3 = in_EAX[0x21];
      if (uVar5 < (uint)((*(int *)(iVar3 + 0x5dc) - *(int *)(iVar3 + 0x5d8)) / 0x220)) {
        uVar2 = *(ushort *)(*(int *)(iVar3 + 0x5d8) + iVar6);
      }
      else {
        uVar2 = 0xffff;
      }
      iVar3 = in_EAX[2];
      if (in_EAX[1] == *in_EAX + iVar3 * 0xc) {
        uVar4 = ((uint)(iVar3 * 3) >> 1) + 1;
        if (iVar3 == 0) {
          uVar4 = 1;
        }
        FUN_005935f0(uVar4);
      }
      puVar1 = (ulonglong *)in_EAX[1];
      in_EAX[1] = (int)puVar1 + 0xc;
      if (puVar1 != (ulonglong *)0x0) {
        *puVar1 = (ulonglong)uVar2;
        *(undefined4 *)(puVar1 + 1) = 0;
      }
      uVar4 = (*(int *)(in_EAX[0x21] + 0x5dc) - *(int *)(in_EAX[0x21] + 0x5d8)) / 0x220;
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 0x220;
    } while (uVar5 < uVar4);
  }
  return uVar4;
}

