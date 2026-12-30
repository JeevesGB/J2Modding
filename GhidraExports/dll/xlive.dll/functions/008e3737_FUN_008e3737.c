// FUN_008e3737 at 008e3737

undefined4 FUN_008e3737(uint param_1)

{
  int iVar1;
  LPWSTR pWVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  ushort uVar10;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  uint *local_10;
  LPWSTR local_c;
  uint local_8;
  
  uVar4 = *(uint *)(param_1 + 0x200);
  uVar7 = -(uint)(uVar4 != 0) & param_1;
  if (uVar7 == 0) {
    return 0x80070057;
  }
  iVar1 = *(int *)(uVar7 + 8);
  uVar7 = -(uint)(1 < uVar4) & param_1 + 0x10;
  if (uVar7 == 0) {
    return 0x80070057;
  }
  uVar10 = **(ushort **)(uVar7 + 8);
  uVar7 = -(uint)(2 < uVar4) & param_1 + 0x20;
  if (uVar7 == 0) {
    return 0x80070057;
  }
  local_8 = **(uint **)(uVar7 + 8);
  uVar7 = -(uint)(3 < uVar4) & param_1 + 0x30;
  if (uVar7 == 0) {
    return 0x80070057;
  }
  pWVar2 = *(LPWSTR *)(uVar7 + 8);
  uVar7 = -(uint)(4 < uVar4) & param_1 + 0x40;
  if (uVar7 == 0) {
    return 0x80070057;
  }
  puVar3 = *(uint **)(uVar7 + 8);
  uVar4 = -(uint)(5 < uVar4) & param_1 + 0x50;
  if (uVar4 == 0) {
    return 0x80070057;
  }
  local_10 = *(uint **)(uVar4 + 8);
  if (iVar1 == 0) {
    return 0x80070057;
  }
  if (uVar10 == 0) {
    return 0x80070057;
  }
  param_1 = (uint)uVar10;
  local_c = pWVar2;
  iVar5 = FUN_008e2e8d(*(undefined1 *)(iVar1 + 0x24),(uint)uVar10);
  if (iVar5 == 0) {
    return 0x80070057;
  }
  if (((pWVar2 == (LPWSTR)0x0) && (puVar3 == (uint *)0x0)) && (local_10 == (uint *)0x0)) {
    return 0x80070057;
  }
  local_14 = 0;
  if (puVar3 != (uint *)0x0) {
    *puVar3 = 0;
  }
  local_18 = 0x80155a03;
  if (*(short *)(iVar1 + 0x22) == 0) {
    return 0x80155a03;
  }
  iVar5 = *(int *)(iVar1 + 0x3c);
  uVar10 = 0;
  if (*(ushort *)(iVar1 + 0x34) == 0) {
    return 0x80155a03;
  }
  while (*(char *)(*(int *)(iVar1 + 0x38) + (uint)uVar10 * 4) != (char)param_1) {
    uVar10 = uVar10 + 1;
    if (*(ushort *)(iVar1 + 0x34) <= uVar10) {
      return 0x80155a03;
    }
  }
  iVar1 = *(int *)(iVar1 + 0x38) + (uint)uVar10 * 4;
  if (*(char *)(iVar1 + 1) != (char)(param_1 >> 8)) {
    return 0x8015000c;
  }
  switch(*(char *)(iVar1 + 1)) {
  case '\x01':
    uVar4 = 0;
    goto LAB_008e3895;
  case '\x02':
    uVar7 = 1;
    goto LAB_008e389f;
  case '\x03':
    uVar4 = 2;
    uVar7 = 2;
    if ((short)param_1 == 0x385) {
      param_1 = (uint)CONCAT11((char)*(undefined2 *)(iVar1 + 2),
                               (char)((ushort)*(undefined2 *)(iVar1 + 2) >> 8));
      puVar6 = (ushort *)&param_1;
      break;
    }
LAB_008e389f:
    uVar4 = uVar7;
    puVar6 = (ushort *)(iVar1 + 2);
    break;
  case '\x04':
  case '\v':
    param_1 = *(uint *)(iVar5 + (uint)*(ushort *)(iVar1 + 2));
    goto LAB_008e38d1;
  case '\x05':
  case '\a':
    local_1c = *(undefined4 *)(iVar5 + (uint)*(ushort *)(iVar1 + 2));
    local_18 = *(undefined4 *)(*(ushort *)(iVar1 + 2) + 4 + iVar5);
    uVar4 = 8;
    puVar6 = (ushort *)&local_1c;
    break;
  case '\x06':
    puVar6 = (ushort *)((uint)*(ushort *)(iVar1 + 2) + iVar5);
    uVar4 = MultiByteToWideChar(0xfde9,0,(LPCSTR)(puVar6 + 1),(uint)*puVar6,local_c,local_8 >> 1);
    if ((int)uVar4 < 0) {
      return 0x80004005;
    }
LAB_008e3895:
    puVar6 = (ushort *)0x0;
    break;
  case '\b':
    puVar6 = (ushort *)((uint)*(ushort *)(iVar1 + 2) + iVar5);
    uVar4 = (uint)*puVar6;
    puVar6 = puVar6 + 1;
    break;
  case '\t':
    puVar8 = (uint *)((uint)*(ushort *)(iVar1 + 2) + iVar5);
    uVar4 = *puVar8;
    local_14 = puVar8[1];
    puVar6 = (ushort *)0x0;
    break;
  case '\n':
    param_1 = (uint)(*(char *)(iVar1 + 2) != '\0');
LAB_008e38d1:
    uVar4 = 4;
    puVar6 = (ushort *)&param_1;
    break;
  default:
    puVar6 = (ushort *)0x0;
    uVar4 = 0;
  }
  if (*(char *)(iVar1 + 1) == '\t') {
    uVar9 = 0x80155a02;
  }
  else if (local_8 < uVar4) {
    uVar9 = 0x80150001;
  }
  else {
    if (puVar6 != (ushort *)0x0) {
      memcpy(local_c,puVar6,uVar4);
    }
    uVar9 = 0;
  }
  if (puVar3 != (uint *)0x0) {
    *puVar3 = uVar4;
  }
  if (local_10 != (uint *)0x0) {
    *local_10 = local_14;
    return uVar9;
  }
  return uVar9;
}

