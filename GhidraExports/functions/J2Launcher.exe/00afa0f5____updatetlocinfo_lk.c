// ___updatetlocinfo_lk at 00afa0f5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___updatetlocinfo_lk
   
   Library: Visual Studio 2003 Release */

int ___updatetlocinfo_lk(void)

{
  int *piVar1;
  int *piVar2;
  _ptiddata p_Var3;
  
  p_Var3 = __getptd();
  piVar1 = (int *)p_Var3->_tfpecode;
  if (piVar1 != (int *)&DAT_d53d77fb) {
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[0xb];
      *piVar1 = *piVar1 + -1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar2 + -1;
      }
      piVar2 = (int *)piVar1[0xd];
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar2 + -1;
      }
      piVar2 = (int *)piVar1[0xc];
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar2 + -1;
      }
      piVar2 = (int *)piVar1[0x10];
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar2 + -1;
      }
      *(int *)(piVar1[0x13] + 0xb4) = *(int *)(piVar1[0x13] + 0xb4) + -1;
    }
    p_Var3->_tfpecode = (int)&DAT_d53d77fb;
    _DAT_d53d77fb = _DAT_d53d77fb + 1;
    if (_DAT_d53d7827 != (int *)0x0) {
      *_DAT_d53d7827 = *_DAT_d53d7827 + 1;
    }
    if (_DAT_d53d782f != (int *)0x0) {
      *_DAT_d53d782f = *_DAT_d53d782f + 1;
    }
    if (_DAT_d53d782b != (int *)0x0) {
      *_DAT_d53d782b = *_DAT_d53d782b + 1;
    }
    if (_DAT_d53d783b != (int *)0x0) {
      *_DAT_d53d783b = *_DAT_d53d783b + 1;
    }
    *(int *)(_DAT_d53d7847 + 0xb4) = *(int *)(_DAT_d53d7847 + 0xb4) + 1;
    if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (piVar1 != (int *)&DAT_00421828)) {
      ___freetlocinfo(piVar1);
    }
  }
  return p_Var3->_tfpecode;
}

