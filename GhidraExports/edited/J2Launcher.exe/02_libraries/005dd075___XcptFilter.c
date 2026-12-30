// __XcptFilter at 005dd075

/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 2003 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  ulong *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  int iVar9;
  
  iVar6 = FUN_005db121();
  puVar1 = *(ulong **)(iVar6 + 0x54);
  puVar8 = puVar1;
  do {
    if (*puVar8 == _ExceptionNum) break;
    puVar8 = puVar8 + 3;
  } while (puVar8 < puVar1 + DAT_00ae9c0c * 3);
  if ((puVar1 + DAT_00ae9c0c * 3 <= puVar8) || (*puVar8 != _ExceptionNum)) {
    puVar8 = (ulong *)0x0;
  }
  if ((puVar8 == (ulong *)0x0) || (pcVar2 = (code *)puVar8[2], pcVar2 == (code *)0x0)) {
    iVar6 = (*DAT_00cc74d2)(_ExceptionPtr);
  }
  else if (pcVar2 == (code *)&DAT_00000005) {
    puVar8[2] = 0;
    iVar6 = 1;
  }
  else {
    if (pcVar2 != (code *)&DAT_00000001) {
      uVar3 = *(undefined4 *)(iVar6 + 0x58);
      *(_EXCEPTION_POINTERS **)(iVar6 + 0x58) = _ExceptionPtr;
      if (puVar8[1] == 8) {
        if (DAT_00ae9c00 < DAT_00ae9c04 + DAT_00ae9c00) {
          iVar7 = DAT_00ae9c00 * 0xc;
          iVar9 = DAT_00ae9c00;
          do {
            *(undefined4 *)(iVar7 + 8 + *(int *)(iVar6 + 0x54)) = 0;
            iVar9 = iVar9 + 1;
            iVar7 = iVar7 + 0xc;
          } while (iVar9 < DAT_00ae9c04 + DAT_00ae9c00);
        }
        uVar4 = *puVar8;
        uVar5 = *(undefined4 *)(iVar6 + 0x5c);
        if (uVar4 == 0xc000008e) {
          *(undefined4 *)(iVar6 + 0x5c) = 0x83;
        }
        else if (uVar4 == 0xc0000090) {
          *(undefined4 *)(iVar6 + 0x5c) = 0x81;
        }
        else if (uVar4 == 0xc0000091) {
          *(undefined4 *)(iVar6 + 0x5c) = 0x84;
        }
        else if (uVar4 == 0xc0000093) {
          *(undefined4 *)(iVar6 + 0x5c) = 0x85;
        }
        else if (uVar4 == 0xc000008d) {
          *(undefined4 *)(iVar6 + 0x5c) = 0x82;
        }
        else if (uVar4 == 0xc000008f) {
          *(undefined4 *)(iVar6 + 0x5c) = 0x86;
        }
        else if (uVar4 == 0xc0000092) {
          *(undefined4 *)(iVar6 + 0x5c) = 0x8a;
        }
        (*pcVar2)(8,*(undefined4 *)(iVar6 + 0x5c));
        *(undefined4 *)(iVar6 + 0x5c) = uVar5;
      }
      else {
        puVar8[2] = 0;
        (*pcVar2)(puVar8[1]);
      }
      *(undefined4 *)(iVar6 + 0x58) = uVar3;
    }
    iVar6 = -1;
  }
  return iVar6;
}

