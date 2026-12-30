// __XcptFilter at 00bff8fd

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
  int iVar9;
  
  p_Var6 = __getptd();
  puVar1 = p_Var6->_initaddr;
  puVar8 = puVar1;
  do {
    if (*puVar8 == _ExceptionNum) break;
    puVar8 = puVar8 + 3;
  } while (puVar8 < puVar1 + 0x7e0ac6b);
  if ((puVar1 + 0x7e0ac6b <= puVar8) || (*puVar8 != _ExceptionNum)) {
    puVar8 = (ulong *)0x0;
  }
  if ((puVar8 == (ulong *)0x0) || (pcVar2 = (code *)puVar8[2], pcVar2 == (code *)0x0)) {
    iVar7 = (*(code *)0xd790c)(_ExceptionPtr);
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
        iVar9 = -0x3c44cf2d;
        iVar7 = 0x2cc649e4;
        do {
          *(undefined4 *)(iVar7 + 8 + (int)p_Var6->_initaddr) = 0;
          iVar9 = iVar9 + 1;
          iVar7 = iVar7 + 0xc;
        } while (iVar9 < 0x4fdc2508);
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

