// __XcptFilter at 00404533

/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 2005 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  ulong *puVar1;
  code *pcVar2;
  void *pvVar3;
  ulong uVar4;
  _ptiddata p_Var5;
  int iVar6;
  ulong *puVar7;
  int iVar8;
  
  p_Var5 = __getptd_noexit();
  if (p_Var5 == (_ptiddata)0x0) {
    iVar6 = UnhandledExceptionFilter(_ExceptionPtr);
  }
  else {
    puVar1 = p_Var5->_pxcptacttab;
    puVar7 = puVar1;
    do {
      if (*puVar7 == _ExceptionNum) break;
      puVar7 = puVar7 + 3;
    } while (puVar7 < puVar1 + DAT_004405e4 * 3);
    if ((puVar1 + DAT_004405e4 * 3 <= puVar7) || (*puVar7 != _ExceptionNum)) {
      puVar7 = (ulong *)0x0;
    }
    if ((puVar7 == (ulong *)0x0) || (pcVar2 = (code *)puVar7[2], pcVar2 == (code *)0x0)) {
      iVar6 = UnhandledExceptionFilter(_ExceptionPtr);
    }
    else if (pcVar2 == (code *)&DAT_00000005) {
      puVar7[2] = 0;
      iVar6 = 1;
    }
    else {
      if (pcVar2 != (code *)&DAT_00000001) {
        pvVar3 = p_Var5->_tpxcptinfoptrs;
        p_Var5->_tpxcptinfoptrs = _ExceptionPtr;
        if (puVar7[1] == 8) {
          if (DAT_004405d8 < DAT_004405dc + DAT_004405d8) {
            iVar8 = DAT_004405d8 * 0xc;
            iVar6 = DAT_004405d8;
            do {
              *(undefined4 *)(iVar8 + 8 + (int)p_Var5->_pxcptacttab) = 0;
              iVar6 = iVar6 + 1;
              iVar8 = iVar8 + 0xc;
            } while (iVar6 < DAT_004405dc + DAT_004405d8);
          }
          uVar4 = *puVar7;
          iVar6 = p_Var5->_tfpecode;
          if (uVar4 == 0xc000008e) {
            p_Var5->_tfpecode = 0x83;
          }
          else if (uVar4 == 0xc0000090) {
            p_Var5->_tfpecode = 0x81;
          }
          else if (uVar4 == 0xc0000091) {
            p_Var5->_tfpecode = 0x84;
          }
          else if (uVar4 == 0xc0000093) {
            p_Var5->_tfpecode = 0x85;
          }
          else if (uVar4 == 0xc000008d) {
            p_Var5->_tfpecode = 0x82;
          }
          else if (uVar4 == 0xc000008f) {
            p_Var5->_tfpecode = 0x86;
          }
          else if (uVar4 == 0xc0000092) {
            p_Var5->_tfpecode = 0x8a;
          }
          (*pcVar2)(8,p_Var5->_tfpecode);
          p_Var5->_tfpecode = iVar6;
        }
        else {
          puVar7[2] = 0;
          (*pcVar2)(puVar7[1]);
        }
        p_Var5->_tpxcptinfoptrs = pvVar3;
      }
      iVar6 = -1;
    }
  }
  return iVar6;
}

