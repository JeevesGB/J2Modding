// FUN_004f5934 at 004f5934

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall FUN_004f5934(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte local_c;
  byte local_8;
  
  if (param_3 != 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0x108);
    uVar4 = (uint)*(byte *)(param_1 + 0x109);
    iVar6 = param_1 + 8;
    pbVar8 = param_2 + param_3;
    do {
      uVar5 = uVar3 + 1;
      uVar3 = uVar5 & 0xff;
      bVar1 = *(byte *)(uVar3 + iVar6);
      uVar7 = uVar4 + bVar1;
      uVar4 = uVar7 & 0xff;
      bVar2 = *(byte *)(uVar4 + iVar6);
      *(byte *)(uVar3 + iVar6) = bVar2;
      *(byte *)(uVar4 + iVar6) = bVar1;
      *param_2 = *param_2 ^ *(byte *)(((uint)bVar2 + (uint)bVar1 & 0xff) + iVar6);
      param_2 = param_2 + 1;
    } while (param_2 < pbVar8);
    local_8 = (byte)uVar5;
    *(byte *)(param_1 + 0x108) = local_8;
    local_c = (byte)uVar7;
    *(byte *)(param_1 + 0x109) = local_c;
  }
  return;
}

