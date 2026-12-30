// ___updatetlocinfo_lk at 00b157c9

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
  if (piVar1 != (int *)0x0) {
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
    p_Var3->_tfpecode = 0;
    _DAT_00000000 = _DAT_00000000 + 1;
    if (piRam0000002c != (int *)0x0) {
      *piRam0000002c = *piRam0000002c + 1;
    }
    if (piRam00000034 != (int *)0x0) {
      *piRam00000034 = *piRam00000034 + 1;
    }
    if (piRam00000030 != (int *)0x0) {
      *piRam00000030 = *piRam00000030 + 1;
    }
    if (piRam00000040 != (int *)0x0) {
      *piRam00000040 = *piRam00000040 + 1;
    }
    *(int *)(iRam0000004c + 0xb4) = *(int *)(iRam0000004c + 0xb4) + 1;
    if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (piVar1 != (int *)&DAT_0040c848)) {
      ___freetlocinfo(piVar1);
    }
  }
  return p_Var3->_tfpecode;
}

