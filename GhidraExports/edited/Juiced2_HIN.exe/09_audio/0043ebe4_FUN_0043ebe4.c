// FUN_0043ebe4 at 0043ebe4

undefined4 __thiscall FUN_0043ebe4(void *this,int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(int *)((int)this + 0xcc) = *(int *)(DAT_007a08e8 + 0x370) + 0x48;
  iVar3 = FUN_0056a1a0("MENU",0);
  if ((iVar3 != 0) && ((*(ushort *)(iVar3 + 0x154) & 0x400) != 0)) {
    FUN_00555530(0);
  }
  puVar4 = *(undefined4 **)((int)this + 0xcc);
  puVar5 = (undefined4 *)((int)this + 0xc);
  for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = FUN_0056a1a0("MUSICSLIDER",0);
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(*(int *)((int)this + 0xcc) + 0xc);
    *(undefined4 *)(iVar3 + 0x160) = 1;
    *(undefined4 *)(iVar3 + 0x14c) = uVar2;
  }
  iVar3 = FUN_0056a1a0("SFXSLIDER",0);
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(*(int *)((int)this + 0xcc) + 8);
    *(undefined4 *)(iVar3 + 0x160) = 0;
    *(undefined4 *)(iVar3 + 0x14c) = uVar2;
  }
  iVar3 = FUN_0056a1a0("CARSLIDER",0);
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(*(int *)((int)this + 0xcc) + 0x14);
    *(undefined4 *)(iVar3 + 0x160) = 0;
    *(undefined4 *)(iVar3 + 0x14c) = uVar2;
  }
  iVar3 = FUN_0056a1a0("SPEECHSLIDER",0);
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(*(int *)((int)this + 0xcc) + 0x18);
    *(undefined4 *)(iVar3 + 0x160) = 0;
    *(undefined4 *)(iVar3 + 0x14c) = uVar2;
  }
  iVar3 = FUN_0056a1a0("MCSLIDER",0);
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(*(int *)((int)this + 0xcc) + 0x10);
    *(undefined4 *)(iVar3 + 0x160) = 0;
    *(undefined4 *)(iVar3 + 0x14c) = uVar2;
  }
  FUN_0043f12b(param_1);
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
  *pbVar1 = *pbVar1 | 1;
  iVar3 = FUN_0056a1a0("MIC",0);
  if (iVar3 != 0) {
    FUN_0047f22c(iVar3 + 0x5c);
  }
  iVar3 = FUN_0056a1a0("MIC_TEXT",0);
  if (iVar3 != 0) {
    FUN_0047f22c(iVar3 + 0x5c);
  }
  iVar3 = FUN_0056a1a0("MICBG01",0);
  if (iVar3 != 0) {
    FUN_0047f22c(iVar3 + 0x5c);
  }
  iVar3 = FUN_0056a1a0("MICBG02",0);
  if (iVar3 != 0) {
    FUN_0047f22c(iVar3 + 0x5c);
  }
  return 1;
}

