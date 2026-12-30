// FUN_008fe391 at 008fe391

void __thiscall FUN_008fe391(int *param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  
  uVar1 = param_1[2];
  pcVar6 = (char *)((uVar1 >> 0x13 & 0x3c) + 0x14 + *param_1);
  if (3 < ((byte)uVar1 & 7)) {
    uVar1 = uVar1 >> 0x11 & 3;
    if (uVar1 == 0) {
      return;
    }
    iVar2 = FUN_008fdd3d();
    uVar3 = FUN_008fda18();
    iVar4 = FUN_008f5f6d();
    uVar5 = (-(uint)(iVar4 != 0) & 0xc) + uVar1 * 2;
    if (uVar3 < uVar5) {
      uVar5 = uVar3;
    }
    pcVar6 = pcVar6 + (iVar2 - uVar5) + 0xc;
    if (uVar1 == 1) {
      *pcVar6 = (char)((ushort)param_2 >> 8) + '\x18';
      pcVar6[1] = (char)((ushort)param_3 >> 8) + '\x18';
      return;
    }
  }
  *(undefined2 *)pcVar6 = param_2;
  *(undefined2 *)(pcVar6 + 2) = param_3;
  return;
}

