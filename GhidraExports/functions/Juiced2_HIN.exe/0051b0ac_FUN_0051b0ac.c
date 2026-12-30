// FUN_0051b0ac at 0051b0ac

int FUN_0051b0ac(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int local_c;
  int local_8;
  
  local_8 = 0;
  piVar2 = (int *)FUN_005169e2();
  piVar4 = (int *)*piVar2;
  local_c = piVar2[1] - (int)piVar4 >> 2;
  if (0 < local_c) {
    do {
      puVar1 = (undefined4 *)*piVar4;
      iVar3 = FUN_0046b2d7();
      if ((((iVar3 == param_1) && ((param_2 == 0 || ((*(uint *)*puVar1 & 0x38000000) == 0x8000000)))
           ) && ((param_3 == 0 || ((*(uint *)*puVar1 & 0x38000000) == 0x10000000)))) &&
         (((param_5 == 0 || (iVar3 = FUN_0046b38e(), iVar3 != 0)) &&
          ((param_4 == 0 || (iVar3 = FUN_0046b367((int)puVar1), iVar3 == param_1)))))) {
        local_8 = local_8 + 1;
      }
      piVar4 = piVar4 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return local_8;
}

