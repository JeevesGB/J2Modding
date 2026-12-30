// Ordinal_5216 at 004d569c

undefined4 Ordinal_5216(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  
                    /* 0xd569c  5216   */
  iVar1 = FUN_005388b3(2);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if (((iVar1 != 0) &&
        (((param_2 == 0 || ((param_2 & 0xe0000080) != 0)) && (in_stack_00000018 != 0)))) &&
       ((in_stack_0000001c != 0 && (in_stack_00000020 != 0)))) {
      uVar2 = FUN_005399e3();
      return uVar2;
    }
    uVar2 = 0x57;
  }
  return uVar2;
}

