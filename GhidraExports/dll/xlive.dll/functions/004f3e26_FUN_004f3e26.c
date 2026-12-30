// FUN_004f3e26 at 004f3e26

undefined4 __thiscall FUN_004f3e26(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_2 == (int *)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    *param_2 = 0;
    if (param_3 == (int *)0x0) {
      uVar1 = 0x80004003;
    }
    else {
      *param_3 = 0;
      iVar3 = *(int *)(param_1 + 0x58);
      iVar4 = 0;
      if (iVar3 != 0) {
        piVar2 = (int *)(*(int *)(param_1 + 0x40) + 8);
        do {
          if ((piVar2[7] & 0xc2000000U) == 0x40000000) {
            iVar5 = iVar5 + (*piVar2 + 0xfffU >> 0xc);
            iVar4 = iVar4 + 1;
          }
          piVar2 = piVar2 + 10;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      *param_2 = iVar4 + 3;
      *param_3 = iVar5 + 3;
      uVar1 = 0;
    }
  }
  return uVar1;
}

