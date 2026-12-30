// Ordinal_5260 at 004d535e

void Ordinal_5260(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int *extraout_ECX;
  char cVar4;
  int in_stack_00000020;
  
                    /* 0xd535e  5260   */
  iVar2 = FUN_005388b3(2);
  cVar4 = '\0';
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0090bb64();
  }
  FUN_009484d8();
  pcVar1 = (code *)swi(0x66);
  (*pcVar1)();
  *(char *)(in_stack_00000020 + 0x30000191) =
       *(char *)(in_stack_00000020 + 0x30000191) + (char)in_stack_00000020 + cVar4;
  FUN_009484d8();
  pcVar1 = (code *)swi(0x66);
  (*pcVar1)();
  *extraout_ECX = *extraout_ECX + (int)extraout_ECX;
  if ((*extraout_ECX == 0) && ((*(uint *)(param_3 + 0xc) & 0x40fffc) == 0)) {
    if ((*(uint *)(param_3 + 0xc) & 1) != 0) {
      uVar3 = FUN_004d3732();
      if ((uVar3 & 2) != 0) goto LAB_004d53d8;
    }
    FUN_0053ada4();
                    /* WARNING: Subroutine does not return */
    FUN_00a20549();
  }
LAB_004d53d8:
                    /* WARNING: Subroutine does not return */
  FUN_008e7b19();
}

