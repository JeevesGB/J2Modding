// ___updatetlocinfo_lk at 00b76461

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
  if (piVar1 != DAT_004573bc) {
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
    p_Var3->_tfpecode = (int)DAT_004573bc;
    *DAT_004573bc = *DAT_004573bc + 1;
    if (DAT_004573bc[0xb] != 0) {
      *(int *)DAT_004573bc[0xb] = *(int *)DAT_004573bc[0xb] + 1;
    }
    if (DAT_004573bc[0xd] != 0) {
      *(int *)DAT_004573bc[0xd] = *(int *)DAT_004573bc[0xd] + 1;
    }
    if (DAT_004573bc[0xc] != 0) {
      *(int *)DAT_004573bc[0xc] = *(int *)DAT_004573bc[0xc] + 1;
    }
    if (DAT_004573bc[0x10] != 0) {
      *(int *)DAT_004573bc[0x10] = *(int *)DAT_004573bc[0x10] + 1;
    }
    *(int *)(DAT_004573bc[0x13] + 0xb4) = *(int *)(DAT_004573bc[0x13] + 0xb4) + 1;
    if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (piVar1 != (int *)&DAT_00457368)) {
      ___freetlocinfo(piVar1);
    }
  }
  return p_Var3->_tfpecode;
}

