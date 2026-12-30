// FUN_0046d5c4 at 0046d5c4

void FUN_0046d5c4(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int in_EAX;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int local_8;
  
  FUN_004099f3();
  *(undefined2 *)(in_EAX + 4) = 0;
  *(undefined4 *)(in_EAX + 0xc) = 0;
  *(undefined4 *)(in_EAX + 0x10) = 0;
  *(undefined2 *)(in_EAX + 6) = 0;
  *(undefined2 *)(in_EAX + 8) = 0;
  puVar5 = (undefined4 *)(in_EAX + 0x44);
  iVar6 = 0x32;
  do {
    *puVar5 = 0;
    puVar5 = puVar5 + 0xd;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = in_EAX + 0x38;
  puVar7 = (undefined1 *)(in_EAX + 0x24);
  *(undefined2 *)(in_EAX + 0x42) = 0;
  iVar9 = iVar6 - (int)puVar7;
  iVar8 = in_EAX - (int)puVar7;
  local_8 = 0;
  do {
    puVar7[iVar9] = (undefined1)local_8;
    uVar3 = FUN_004010f2();
    *puVar7 = (char)uVar3;
    uVar3 = FUN_004010f2();
    local_8 = local_8 + 1;
    puVar7[iVar8 + 0x2e] = (char)uVar3;
    puVar7 = puVar7 + 1;
  } while (local_8 < 10);
  iVar9 = 500;
  do {
    uVar3 = FUN_004010f2();
    uVar4 = FUN_004010f2();
    iVar9 = iVar9 + -1;
    puVar7 = (undefined1 *)(iVar6 + uVar3 % 10);
    uVar2 = *puVar7;
    puVar1 = (undefined1 *)(iVar6 + uVar4 % 10);
    *puVar7 = *puVar1;
    *puVar1 = uVar2;
  } while (iVar9 != 0);
  return;
}

