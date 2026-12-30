// FUN_008e3dc8 at 008e3dc8

undefined4 FUN_008e3dc8(uint param_1)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  LPWSTR lpWideCharStr;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  uint *_Src;
  undefined4 uVar8;
  uint uVar9;
  ushort *puVar10;
  short *psVar11;
  uint *puVar12;
  undefined4 *puVar13;
  char *pcVar14;
  char *_Size;
  undefined4 local_18;
  uint local_c;
  uint local_8;
  
  uVar9 = *(uint *)(param_1 + 0x200);
  _Size = (char *)0x0;
  uVar7 = -(uint)(uVar9 != 0) & param_1;
  local_18 = 0;
  if (uVar7 == 0) {
    return 0x80070057;
  }
  iVar2 = **(int **)(uVar7 + 8);
  uVar7 = -(uint)(1 < uVar9) & param_1 + 0x10;
  if (uVar7 == 0) {
    return 0x80070057;
  }
  uVar1 = **(ushort **)(uVar7 + 8);
  local_8 = (uint)uVar1;
  uVar7 = -(uint)(2 < uVar9) & param_1 + 0x20;
  if (uVar7 == 0) {
    return 0x80070057;
  }
  pcVar3 = (char *)**(undefined4 **)(uVar7 + 8);
  uVar7 = -(uint)(3 < uVar9) & param_1 + 0x30;
  if (uVar7 == 0) {
    return 0x80070057;
  }
  lpWideCharStr = *(LPWSTR *)(uVar7 + 8);
  uVar7 = -(uint)(4 < uVar9) & param_1 + 0x40;
  if (uVar7 == 0) {
    return 0x80070057;
  }
  puVar4 = *(undefined4 **)(uVar7 + 8);
  uVar9 = -(uint)(5 < uVar9) & param_1 + 0x50;
  if (uVar9 == 0) {
    return 0x80070057;
  }
  puVar5 = *(undefined4 **)(uVar9 + 8);
  param_1 = 0;
  pcVar14 = *(char **)(iVar2 + 0x10cc);
  if (*(ushort *)(iVar2 + 0x10c8) == 0) {
    return 0x80155a03;
  }
  while (*pcVar14 != (char)uVar1) {
    pcVar14 = pcVar14 + 4;
    param_1 = param_1 + 1;
    if (*(ushort *)(iVar2 + 0x10c8) <= (ushort)param_1) {
      return 0x80155a03;
    }
  }
  if (pcVar14[1] != (char)(uVar1 >> 8)) {
    return 0x8015000c;
  }
  switch(pcVar14[1]) {
  case '\x01':
    _Size = (char *)0x0;
    goto LAB_008e403c;
  case '\x02':
    pcVar6 = (char *)0x1;
LAB_008e3ed3:
    _Size = pcVar6;
    _Src = (uint *)(pcVar14 + 2);
    break;
  case '\x03':
    _Size = (char *)0x2;
    pcVar6 = (char *)0x2;
    if (uVar1 != 0x385) goto LAB_008e3ed3;
    param_1 = (uint)CONCAT11((char)*(undefined2 *)(pcVar14 + 2),
                             (char)((ushort)*(undefined2 *)(pcVar14 + 2) >> 8));
    _Src = &param_1;
    break;
  case '\x04':
  case '\v':
    param_1 = *(uint *)(*(int *)(iVar2 + 0x10d0) + (uint)*(ushort *)(pcVar14 + 2));
    goto LAB_008e3f0b;
  case '\x05':
    local_c = *(uint *)((uint)*(ushort *)(pcVar14 + 2) + *(int *)(iVar2 + 0x10d0));
    local_8 = *(uint *)(*(ushort *)(pcVar14 + 2) + 4 + *(int *)(iVar2 + 0x10d0));
    goto LAB_008e3f30;
  case '\x06':
    puVar10 = (ushort *)((uint)*(ushort *)(pcVar14 + 2) + *(int *)(iVar2 + 0x10d0));
    if (pcVar3 <= *(char **)(iVar2 + 0x18)) {
      return 0x80150001;
    }
    _Size = (char *)MultiByteToWideChar(0xfde9,0,(LPCSTR)(puVar10 + 1),(uint)*puVar10,lpWideCharStr,
                                        (uint)pcVar3 >> 1);
    if ((int)_Size < 0) {
      return 0x80004005;
    }
    goto LAB_008e4024;
  case '\a':
    uVar9 = *(uint *)((uint)*(ushort *)(pcVar14 + 2) + *(int *)(iVar2 + 0x10d0));
    uVar7 = *(uint *)(*(ushort *)(pcVar14 + 2) + 4 + *(int *)(iVar2 + 0x10d0));
    local_8 = uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
    local_c = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
LAB_008e3f30:
    _Size = (char *)0x8;
    _Src = &local_c;
    break;
  case '\b':
    puVar10 = (ushort *)((uint)*(ushort *)(pcVar14 + 2) + *(int *)(iVar2 + 0x10d0));
    _Size = (char *)(uint)*puVar10;
    _Src = (uint *)(puVar10 + 1);
    break;
  case '\t':
    local_8 = 0;
    psVar11 = (short *)(iVar2 + 0x48);
    if (*(uint *)(iVar2 + 0x14) != 0) {
LAB_008e3fc6:
      if (*psVar11 != (ushort)param_1) goto code_r0x008e3fcf;
      puVar13 = (undefined4 *)((uint)*(ushort *)(pcVar14 + 2) + *(int *)(iVar2 + 0x10d0));
      _Size = (char *)*puVar13;
      if (_Size == (char *)0x0) {
        _Src = (uint *)(psVar11 + 2);
        puVar12 = _Src;
        do {
          uVar9 = *puVar12;
          puVar12 = (uint *)((int)puVar12 + 1);
        } while ((char)uVar9 != '\0');
        _Size = (char *)((int)puVar12 + (1 - ((int)psVar11 + 5)));
      }
      else {
        _Src = *(uint **)(psVar11 + 2);
      }
      local_18 = puVar13[1];
      break;
    }
    goto LAB_008e403c;
  case '\n':
    param_1 = (uint)(pcVar14[2] != '\0');
LAB_008e3f0b:
    _Size = (char *)0x4;
    _Src = &param_1;
    break;
  default:
    _Size = (char *)0x0;
LAB_008e4024:
    _Src = (uint *)0x0;
  }
  if (pcVar3 < _Size) {
    uVar8 = 0x80150001;
  }
  else {
    if (_Src != (uint *)0x0) {
      memcpy(lpWideCharStr,_Src,(size_t)_Size);
    }
LAB_008e403c:
    uVar8 = 0;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = _Size;
  }
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = local_18;
    return uVar8;
  }
  return uVar8;
code_r0x008e3fcf:
  psVar11 = psVar11 + 0x84;
  local_8 = local_8 + 1;
  if (*(uint *)(iVar2 + 0x14) <= (local_8 & 0xffff)) goto LAB_008e403c;
  goto LAB_008e3fc6;
}

