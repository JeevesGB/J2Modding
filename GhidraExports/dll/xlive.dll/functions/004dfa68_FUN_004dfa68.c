// FUN_004dfa68 at 004dfa68

undefined4
FUN_004dfa68(int param_1,int param_2,uint param_3,ushort *param_4,uint param_5,undefined2 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    return 0x80070015;
  }
  if (param_1 == 0) {
    if (param_2 != 0) {
      if ((param_3 == 0) || (10 < param_3)) goto LAB_004dfaec;
      if (param_4 != (ushort *)0x0) {
        if (param_5 < param_3 * 4 + 6) goto LAB_004dfaec;
        if (param_6 != (undefined2 *)0x0) {
          uVar3 = 0;
          if (param_3 != 0) {
            do {
              if (*(int *)(param_4 + 1) == 0) goto LAB_004dfa8d;
              if (0x200 < *param_4) {
                *param_6 = (short)param_3;
                *(undefined2 **)(param_6 + 1) = param_6 + 3;
                *(undefined4 *)(param_6 + 3 + uVar3 * 2) = 0x80157101;
                goto LAB_004dfaec;
              }
              uVar3 = uVar3 + 1;
              param_4 = param_4 + 3;
            } while (uVar3 < param_3);
          }
          return 0;
        }
      }
    }
LAB_004dfa8d:
    uVar2 = 0x80004003;
  }
  else {
LAB_004dfaec:
    uVar2 = 0x80070057;
  }
  return uVar2;
}

