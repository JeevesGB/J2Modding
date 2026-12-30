// FUN_00497ceb at 00497ceb

void FUN_00497ceb(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int in_EAX;
  uint uVar10;
  byte *pbVar11;
  
  iVar7 = *(int *)(in_EAX + 0x14);
  uVar8 = *(uint *)(iVar7 + 0x14);
  iVar9 = *(int *)(in_EAX + 0x20);
  uVar10 = iVar9 + 1;
  if (uVar8 <= uVar10) {
    uVar10 = 0;
  }
  uVar1 = *(undefined1 *)(uVar10 + *(int *)(iVar7 + 0x10));
  uVar2 = *(undefined1 *)(uVar10 + *(int *)(iVar7 + 0x1c));
  bVar3 = *(byte *)(*(int *)(iVar7 + 0x28) + uVar10);
  uVar4 = *(undefined1 *)(iVar9 + *(int *)(iVar7 + 0x34));
  uVar5 = *(undefined1 *)(*(int *)(iVar7 + 0x28) + iVar9);
  if (iVar9 != param_1) {
    do {
      *(int *)(in_EAX + 0x20) = *(int *)(in_EAX + 0x20) + 1;
      if (uVar8 <= *(uint *)(in_EAX + 0x20)) {
        *(undefined4 *)(in_EAX + 0x20) = 0;
      }
      iVar7 = *(int *)(in_EAX + 0x20);
      uVar10 = iVar7 + 1;
      if (uVar8 <= uVar10) {
        uVar10 = 0;
      }
      bVar6 = *(byte *)(iVar7 + *(int *)(*(int *)(in_EAX + 0x14) + 0x28));
      *(undefined1 *)(iVar7 + *(int *)(*(int *)(in_EAX + 0x14) + 0x34)) = uVar4;
      *(undefined1 *)(*(int *)(*(int *)(in_EAX + 0x14) + 0x28) + *(int *)(in_EAX + 0x20)) = uVar5;
      iVar7 = *(int *)(in_EAX + 0x14);
      iVar9 = *(int *)(in_EAX + 0x20);
      pbVar11 = (byte *)(*(int *)(iVar7 + 0x28) + iVar9);
      *pbVar11 = *pbVar11 & 0xfe;
      pbVar11 = (byte *)(iVar9 + *(int *)(iVar7 + 0x28));
      *pbVar11 = *pbVar11 | (bVar6 & 1) == 1;
      *(undefined1 *)(uVar10 + *(int *)(*(int *)(in_EAX + 0x14) + 0x10)) = uVar1;
      *(undefined1 *)(uVar10 + *(int *)(*(int *)(in_EAX + 0x14) + 0x1c)) = uVar2;
      iVar7 = *(int *)(in_EAX + 0x14);
      pbVar11 = (byte *)(*(int *)(iVar7 + 0x28) + uVar10);
      *pbVar11 = *pbVar11 & 0xfe;
      pbVar11 = (byte *)(uVar10 + *(int *)(iVar7 + 0x28));
      *pbVar11 = *pbVar11 | (bVar3 & 1) == 1;
    } while (*(int *)(in_EAX + 0x20) != param_1);
  }
  pbVar11 = (byte *)(*(int *)(*(int *)(in_EAX + 0x14) + 0x28) + *(int *)(in_EAX + 0x20));
  bVar3 = *pbVar11;
  *pbVar11 = *pbVar11 & 1;
  iVar7 = *(int *)(in_EAX + 0x14);
  iVar9 = *(int *)(in_EAX + 0x20);
  pbVar11 = (byte *)(*(int *)(iVar7 + 0x28) + iVar9);
  *pbVar11 = *pbVar11 & 0xfe;
  pbVar11 = (byte *)(iVar9 + *(int *)(iVar7 + 0x28));
  *pbVar11 = *pbVar11 | (bVar3 & 1) == 1;
  return;
}

