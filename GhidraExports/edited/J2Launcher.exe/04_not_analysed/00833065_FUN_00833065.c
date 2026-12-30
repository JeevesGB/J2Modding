// FUN_00833065 at 00833065

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00833065(void)

{
  code *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  bool bVar6;
  uint local_14;
  int local_10;
  int local_c;
  
  local_c = -1;
  local_14 = *(uint *)(*(int *)(unaff_ESI + 0x14) + 0xc) >> 6 & 1;
  pcVar1 = *(code **)(unaff_ESI + 0x20);
  iVar5 = 0;
  local_10 = 0;
  pcVar2 = _getenv(s_OPENSSL_ALLOW_PROXY_CERTS_00c976ac);
  if (pcVar2 != (char *)0x0) {
    local_14 = 1;
  }
  if (0 < *(int *)(unaff_ESI + 0x48)) {
    do {
      iVar3 = FUN_00765e8b(*(undefined4 *)(unaff_ESI + 0x4c),iVar5);
      if (((*(byte *)(*(int *)(unaff_ESI + 0x14) + 0xc) & 0x10) == 0) &&
         ((*(byte *)(iVar3 + 0x29) & 2) != 0)) {
        *(undefined4 *)(unaff_ESI + 0x5c) = 0x22;
        *(int *)(unaff_ESI + 0x58) = iVar5;
        *(int *)(unaff_ESI + 0x60) = iVar3;
        iVar4 = (*pcVar1)(0);
        if (iVar4 == 0) {
          return 0;
        }
      }
      if ((local_14 == 0) && ((*(byte *)(iVar3 + 0x29) & 4) != 0)) {
        *(undefined4 *)(unaff_ESI + 0x5c) = 0x28;
        *(int *)(unaff_ESI + 0x58) = iVar5;
        *(int *)(unaff_ESI + 0x60) = iVar3;
        iVar4 = (*pcVar1)(0);
        if (iVar4 == 0) {
          return 0;
        }
      }
      iVar4 = FUN_0076ca2a(iVar3);
      if (local_c == -1) {
        if (((*(byte *)(*(int *)(unaff_ESI + 0x14) + 0xc) & 0x20) != 0) && (iVar4 != 1)) {
          bVar6 = iVar4 == 0;
LAB_00833151:
          if (!bVar6) {
LAB_00833153:
            *(undefined4 *)(unaff_ESI + 0x5c) = 0x18;
LAB_0083315a:
            *(int *)(unaff_ESI + 0x58) = iVar5;
            *(int *)(unaff_ESI + 0x60) = iVar3;
            iVar4 = (*pcVar1)(0);
            if (iVar4 == 0) {
              return 0;
            }
          }
        }
      }
      else if (local_c == 0) {
        if (iVar4 != 0) {
          *(undefined4 *)(unaff_ESI + 0x5c) = 0x25;
          goto LAB_0083315a;
        }
      }
      else {
        if (iVar4 == 0) goto LAB_00833153;
        if ((*(byte *)(*(int *)(unaff_ESI + 0x14) + 0xc) & 0x20) != 0) {
          bVar6 = iVar4 == 1;
          goto LAB_00833151;
        }
      }
      iVar4 = *(int *)(*(int *)(unaff_ESI + 0x14) + 0x10);
      if ((0 < iVar4) &&
         ((iVar4 = FUN_0076cd20(iVar3,iVar4,0 < local_c), iVar4 == 0 ||
          (((*(byte *)(*(int *)(unaff_ESI + 0x14) + 0xc) & 0x20) != 0 && (iVar4 != 1)))))) {
        *(undefined4 *)(unaff_ESI + 0x5c) = 0x1a;
        *(int *)(unaff_ESI + 0x58) = iVar5;
        *(int *)(unaff_ESI + 0x60) = iVar3;
        iVar4 = (*pcVar1)(0);
        if (iVar4 == 0) {
          return 0;
        }
      }
      if (((1 < iVar5) && (*(int *)(iVar3 + 0x20) != -1)) &&
         (*(int *)(iVar3 + 0x20) + 1 + local_10 < iVar5)) {
        *(undefined4 *)(unaff_ESI + 0x5c) = 0x19;
        *(int *)(unaff_ESI + 0x58) = iVar5;
        *(int *)(unaff_ESI + 0x60) = iVar3;
        iVar4 = (*pcVar1)(0);
        if (iVar4 == 0) {
          return 0;
        }
      }
      if ((*(byte *)(iVar3 + 0x29) & 4) == 0) {
        local_c = 1;
      }
      else {
        if ((*(int *)(iVar3 + 0x24) != -1) && (*(int *)(iVar3 + 0x24) < iVar5)) {
          *(undefined4 *)(unaff_ESI + 0x5c) = 0x26;
          *(int *)(unaff_ESI + 0x58) = iVar5;
          *(int *)(unaff_ESI + 0x60) = iVar3;
          iVar3 = (*pcVar1)(0);
          if (iVar3 == 0) {
            return 0;
          }
        }
        local_10 = local_10 + 1;
        local_c = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(unaff_ESI + 0x48));
  }
  return 1;
}

