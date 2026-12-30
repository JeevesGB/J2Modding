// FUN_0057dfd0 at 0057dfd0

undefined4 * FUN_0057dfd0(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  undefined4 extraout_ECX;
  undefined4 *unaff_ESI;
  
  iVar3 = FUN_005896f0();
  if (iVar3 != *(int *)(param_1 + 0xbc)) {
    if (*(int *)(iVar3 + 0x18) == 0) {
      *(ushort *)((int)unaff_ESI + 2) = *(ushort *)((int)unaff_ESI + 2) & 0xfffe;
    }
    else {
      *(ushort *)((int)unaff_ESI + 2) = *(ushort *)((int)unaff_ESI + 2) | 1;
    }
    if (*(int *)(iVar3 + 0x14) == 0) {
      *(ushort *)((int)unaff_ESI + 2) = *(ushort *)((int)unaff_ESI + 2) & 0xfffd;
    }
    else {
      *(ushort *)((int)unaff_ESI + 2) = *(ushort *)((int)unaff_ESI + 2) | 2;
    }
    if (param_3 == 0) {
      *(ushort *)((int)unaff_ESI + 2) = *(ushort *)((int)unaff_ESI + 2) & 0xfffb;
    }
    else {
      *(ushort *)((int)unaff_ESI + 2) = *(ushort *)((int)unaff_ESI + 2) | 4;
    }
    uVar1 = *(ushort *)((int)unaff_ESI + 2);
    if ((uVar1 & 1) != 0) {
      uVar4 = FUN_0057df70(extraout_ECX,(int)unaff_ESI,param_2);
      *(short *)unaff_ESI = (short)uVar4;
    }
    if ((uVar1 & 2) != 0) {
      if (param_2 <= *(uint *)(param_1 + 0x74)) {
        puVar2 = *(undefined4 **)(param_1 + 0x78);
        *puVar2 = *unaff_ESI;
        *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(unaff_ESI + 1);
        uVar5 = 6;
        bVar6 = 1;
        if (6 < param_2) {
          do {
            bVar6 = bVar6 * ']' - 0x3d;
            *(byte *)(uVar5 + *(int *)(param_1 + 0x78)) = *(byte *)(uVar5 + (int)unaff_ESI) ^ bVar6;
            uVar5 = uVar5 + 1;
          } while (uVar5 < param_2);
        }
        return *(undefined4 **)(param_1 + 0x78);
      }
      *(ushort *)((int)unaff_ESI + 2) = uVar1 & 0xfffd;
    }
  }
  return unaff_ESI;
}

