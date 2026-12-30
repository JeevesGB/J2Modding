// FUN_00b90090 at 00b90090

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b90090(void)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined1 local_51c [6];
  byte local_516;
  byte local_515 [13];
  ushort local_508 [54];
  undefined1 local_49c [404];
  undefined1 local_308 [256];
  undefined1 local_208 [256];
  undefined4 local_108 [64];
  uint local_8;
  
  local_8 = _DAT_10014184 ^ (uint)local_49c;
  iVar1 = (*_DAT_100110c8)(_DAT_10015ce4,local_51c);
  if (iVar1 == 1) {
    uVar2 = 0;
    do {
      *(char *)((int)local_108 + uVar2) = (char)uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
    local_108[0]._0_1_ = 0x20;
    if (local_516 != 0) {
      pbVar7 = local_515;
      do {
        uVar2 = (uint)local_516;
        if (uVar2 <= *pbVar7) {
          uVar5 = (*pbVar7 - uVar2) + 1;
          puVar8 = (undefined4 *)((int)local_108 + uVar2);
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar8 = 0x20202020;
            puVar8 = puVar8 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar8 = 0x20;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
        }
        local_516 = pbVar7[1];
        pbVar7 = pbVar7 + 2;
      } while (local_516 != 0);
    }
    ___crtGetStringTypeA
              ((_locale_t)&DAT_00000001,(DWORD)local_108,(LPCSTR)0x100,(int)local_508,_DAT_10015ce4,
               _DAT_10015bc4,0);
    FUN_00b90f4f(_DAT_10015bc4,0x100,local_108,0x100,local_208,0x100,_DAT_10015ce4,0);
    FUN_00b90f4f(_DAT_10015bc4,0x200,local_108,0x100,local_308,0x100,_DAT_10015ce4,0);
    uVar2 = 0;
    do {
      if ((local_508[uVar2] & 1) == 0) {
        if ((local_508[uVar2] & 2) != 0) {
          *(byte *)(uVar2 + 0x10015be1) = *(byte *)(uVar2 + 0x10015be1) | 0x20;
          uVar3 = local_308[uVar2];
          goto LAB_00b901a6;
        }
        *(undefined1 *)(uVar2 + 0x10015d00) = 0;
      }
      else {
        *(byte *)(uVar2 + 0x10015be1) = *(byte *)(uVar2 + 0x10015be1) | 0x10;
        uVar3 = local_208[uVar2];
LAB_00b901a6:
        *(undefined1 *)(uVar2 + 0x10015d00) = uVar3;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
  }
  else {
    uVar2 = 0;
    do {
      if ((uVar2 < 0x41) || (0x5a < uVar2)) {
        if ((0x60 < uVar2) && (uVar2 < 0x7b)) {
          *(byte *)(uVar2 + 0x10015be1) = *(byte *)(uVar2 + 0x10015be1) | 0x20;
          cVar4 = (char)uVar2 + -0x20;
          goto LAB_00b901e9;
        }
        *(undefined1 *)(uVar2 + 0x10015d00) = 0;
      }
      else {
        *(byte *)(uVar2 + 0x10015be1) = *(byte *)(uVar2 + 0x10015be1) | 0x10;
        cVar4 = (char)uVar2 + ' ';
LAB_00b901e9:
        *(char *)(uVar2 + 0x10015d00) = cVar4;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
  }
  return;
}

