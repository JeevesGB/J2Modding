// __XcptFilter at 00b15d79

/* WARNING: Removing unreachable block (ram,0x00b15e0e) */
/* WARNING: Removing unreachable block (ram,0x00b15e14) */
/* WARNING: Removing unreachable block (ram,0x00b15e32) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 2003 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  ulong *puVar1;
  code *pcVar2;
  void *pvVar3;
  ulong uVar4;
  void *pvVar5;
  _ptiddata p_Var6;
  int iVar7;
  ulong *puVar8;
  
  p_Var6 = __getptd();
  puVar1 = p_Var6->_initaddr;
  puVar8 = puVar1;
  do {
    if (*puVar8 == _ExceptionNum) break;
    puVar8 = puVar8 + 3;
  } while (puVar8 < puVar1);
  if ((puVar1 <= puVar8) || (*puVar8 != _ExceptionNum)) {
    puVar8 = (ulong *)0x0;
  }
  if ((puVar8 == (ulong *)0x0) || (pcVar2 = (code *)puVar8[2], pcVar2 == (code *)0x0)) {
    iVar7 = (*switchD_00409f6c::caseD_3)(_ExceptionPtr);
  }
  else if (pcVar2 == (code *)&DAT_00000005) {
    puVar8[2] = 0;
    iVar7 = 1;
  }
  else {
    if (pcVar2 != (code *)&DAT_00000001) {
      pvVar3 = p_Var6->_initarg;
      p_Var6->_initarg = _ExceptionPtr;
      if (puVar8[1] == 8) {
        uVar4 = *puVar8;
        pvVar5 = p_Var6->_pxcptacttab;
        if (uVar4 == 0xc000008e) {
          p_Var6->_pxcptacttab = &DAT_00000083;
        }
        else if (uVar4 == 0xc0000090) {
          p_Var6->_pxcptacttab = (void *)0x81;
        }
        else if (uVar4 == 0xc0000091) {
          p_Var6->_pxcptacttab = (void *)0x84;
        }
        else if (uVar4 == 0xc0000093) {
          p_Var6->_pxcptacttab = (void *)0x85;
        }
        else if (uVar4 == 0xc000008d) {
          p_Var6->_pxcptacttab = (void *)0x82;
        }
        else if (uVar4 == 0xc000008f) {
          p_Var6->_pxcptacttab = (void *)0x86;
        }
        else if (uVar4 == 0xc0000092) {
          p_Var6->_pxcptacttab = (void *)0x8a;
        }
        (*pcVar2)(8,p_Var6->_pxcptacttab);
        p_Var6->_pxcptacttab = pvVar5;
      }
      else {
        puVar8[2] = 0;
        (*pcVar2)(puVar8[1]);
      }
      p_Var6->_initarg = pvVar3;
    }
    iVar7 = -1;
  }
  return iVar7;
}

