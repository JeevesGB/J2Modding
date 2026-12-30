// FUN_0091a7f2 at 0091a7f2

void FUN_0091a7f2(ushort param_1,undefined1 *param_2,undefined1 *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  *param_2 = 0;
  iVar3 = 0x92;
  *param_3 = 0;
  if (param_1 != 0) {
    do {
      iVar2 = (iVar3 + iVar4) / 2;
      uVar1 = *(ushort *)(iVar2 * 4 + 0xa69e70);
      if (uVar1 == param_1) {
        *param_2 = *(undefined1 *)(iVar2 * 4 + 0xa69e72);
        *param_3 = *(undefined1 *)(iVar2 * 4 + 0xa69e73);
        return;
      }
      if (uVar1 < param_1) {
        iVar4 = iVar2 + 1;
      }
      else if (param_1 < uVar1) {
        iVar3 = iVar2 + -1;
      }
    } while (iVar4 <= iVar3);
  }
  return;
}

