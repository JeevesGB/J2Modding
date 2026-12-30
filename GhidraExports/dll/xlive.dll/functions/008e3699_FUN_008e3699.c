// FUN_008e3699 at 008e3699

undefined4 FUN_008e3699(uint param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(param_1 + 0x200);
  uVar5 = -(uint)(uVar6 != 0) & param_1;
  if (uVar5 == 0) {
    return 0x80070057;
  }
  iVar1 = *(int *)(uVar5 + 8);
  uVar5 = -(uint)(1 < uVar6) & param_1 + 0x10;
  if (uVar5 == 0) {
    return 0x80070057;
  }
  iVar2 = *(int *)(uVar5 + 8);
  uVar5 = -(uint)(2 < uVar6) & param_1 + 0x20;
  if (uVar5 == 0) {
    return 0x80070057;
  }
  puVar3 = *(uint **)(uVar5 + 8);
  uVar6 = -(uint)(3 < uVar6) & param_1 + 0x30;
  if (uVar6 == 0) {
    return 0x80070057;
  }
  puVar4 = *(undefined4 **)(uVar6 + 8);
  if (iVar1 == 0) {
    return 0x80070057;
  }
  if (iVar2 == 0) {
    if (puVar3 == (uint *)0x0) {
      if (puVar4 == (undefined4 *)0x0) {
        return 0x80070057;
      }
      goto LAB_008e372a;
    }
  }
  else {
    FUN_008e325d(iVar1,iVar2);
    if (puVar3 == (uint *)0x0) goto LAB_008e372a;
  }
  if (*(short *)(iVar1 + 0x22) == 0) {
    *puVar3 = 0;
  }
  else {
    *puVar3 = (uint)*(ushort *)(iVar1 + 0x34);
  }
LAB_008e372a:
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
    puVar4[1] = 0;
    return 0;
  }
  return 0;
}

