// ___updatetlocinfo_lk at 00bfe7da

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
  if (piVar1 != (int *)&DAT_00020745) {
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
    p_Var3->_tfpecode = (int)&DAT_00020745;
    _DAT_00020745 = _DAT_00020745 + 1;
    if (_DAT_00020771 != (int *)0x0) {
      *_DAT_00020771 = *_DAT_00020771 + 1;
    }
    if (_DAT_00020779 != (int *)0x0) {
      *_DAT_00020779 = *_DAT_00020779 + 1;
    }
    if (_DAT_00020775 != (int *)0x0) {
      *_DAT_00020775 = *_DAT_00020775 + 1;
    }
    if (_DAT_00020785 != (int *)0x0) {
      *_DAT_00020785 = *_DAT_00020785 + 1;
    }
    *(int *)(_DAT_00020791 + 0xb4) = *(int *)(_DAT_00020791 + 0xb4) + 1;
    if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (piVar1 != (int *)&DAT_0041f6f8)) {
      ___freetlocinfo(piVar1);
    }
  }
  return p_Var3->_tfpecode;
}

